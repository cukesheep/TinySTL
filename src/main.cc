#include <fmt/core.h>

#include <new>

class MyClass {
   public:
    int x;
    MyClass(int v) : x(v) { fmt::println("constructed {}\n", x); }
    ~MyClass() { fmt::println("deconstructed\n"); }
};
int main() {
    void *raw = ::operator new(sizeof(MyClass), std::nothrow_t{});
    if (!raw) {
        fmt::println("Failed to allocate new memory");
    }
    MyClass *p = new (raw) MyClass(23);
    fmt::println("{}\n", p->x);
    p->~MyClass();
    ::operator delete(raw);
}
