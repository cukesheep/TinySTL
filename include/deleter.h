#pragma once

template <class T>
struct default_delete {
    constexpr default_delete() noexcept = default;

    template <class U>
    default_delete(const default_delete<U> &d) noexcept {}

    void operator()(T *ptr) const noexcept {
        static_assert(sizeof(T) != 0, "incomplete type");
        delete ptr;
    }
};

template <class T>
struct default_delete<T[]> {
    constexpr default_delete() noexcept = default;

    template <class U[]>
    default_delete(const default_delete<U[]> &d) noexcept {}

    void operator()(T *ptr) const noexcept {
        static_assert(sizeof(T) != 0, "incomplete type");
    }
};
