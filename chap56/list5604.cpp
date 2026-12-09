#include <iostream>

namespace numeric {
template<class T, int N>
class fixed {
public:
    void operator+=(fixed const &) { }
    fixed(T, T) { }
};

template<class T, int N>
bool operator==(fixed<T, N> const &a, fixed<T, N> const &b);

template<class T, int N>
fixed<T, N> operator+(fixed<T, N> const &a, fixed<T, N> const &b);
} // namespace numeric
template<class T, int N>
auto
numeric::operator+(fixed<T, N> const &a, fixed<T, N> const &b) -> fixed<T, N>
{
    fixed<T, N> result { a };
    result += b;
    return result;
}

int
main()
{
    std::cout << "sizeof(numeric::fixed<int, 2>) == " << sizeof(numeric::fixed<int, 2>) << "\n";
    return 0;
}
