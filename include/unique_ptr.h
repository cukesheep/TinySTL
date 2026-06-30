#pragma once
#include <utility>

#include "deleter.h"
namespace tsd {

using nullptr_t = decltype(nullptr);

template <class T, class Deleter>
class unique_ptr_impl {
   public:
    T *release() noexcept {
        T *t = ptr;
        ptr = nullptr;
        return t;
    }

    T *get() const noexcept { return ptr; }

    void reset(T *new_ptr) {
        deleter(ptr);
        ptr = new_ptr;
    }

    explicit unique_ptr_impl() noexcept {}

    unique_ptr_impl(T *ptr, Deleter &&deleter) noexcept
        : ptr(ptr), deleter(deleter) {}

    ~unique_ptr_impl() { deleter(ptr); }

   private:
    T *ptr = nullptr;
    Deleter deleter = default_delete<T>{};
};

template <class T, class Deleter = default_delete<T>>
class unique_ptr {
    using Pointer = T *;

   public:
    constexpr unique_ptr() noexcept {
        unique_ptr_(nullptr, default_delete<T>{});
    }
    constexpr unique_ptr(nullptr_t) noexcept {
        unique_ptr_(nullptr, default_delete<T>{});
    }

    explicit unique_ptr(Pointer ptr) { unique_ptr_(ptr, default_delete<T>{}); }

    unique_ptr(Pointer ptr, Deleter deleter) { unique_ptr_(ptr, deleter); }

    unique_ptr(unique_ptr &&u) {
        Pointer ptr = u.release();
        Deleter &&deleter = move(u.get_deleter());
        unique_ptr_(ptr, forward<Deleter>(deleter));
    }

    Pointer release() {}

    Deleter &get_deleter() {}

    Pointer get() const { return upl.get(); }

   private:
    void unique_ptr_(Pointer ptr, Deleter deleter) {
        upl = unique_ptr_impl<T, Deleter>(ptr, std::move(deleter));
    }

    unique_ptr_impl<T, Deleter> upl;
};

}  // namespace tsd
