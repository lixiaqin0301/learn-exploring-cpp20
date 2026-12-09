#include <iostream>

namespace numeric {
template<class T>
class rational {
public:
    void operator+=(rational const &) { }
    rational() { }
    rational(T, T) { }
};

template<class T>
bool operator==(rational<T> const &a, rational<T> const &b);

template<class T>
rational<T> operator+(rational<T> const &a, rational<T> const &b);
} // namespace numeric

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

namespace numeric {
template<class T>
rational<T>
operator+(rational<T> const &a, rational<T> const &b)
{
    rational<T> result { a };
    result += b;
    return result;
}
}

template<class T, int N>
numeric::fixed<T, N>
numeric::operator+(fixed<T, N> const &a, fixed<T, N> const &b)
{
    fixed<T, N> result { a };
    result += b;
    return result;
}

int
main()
{
    std::cout << "sizeof(numeric::fixed<int, 1>) == " << sizeof(numeric::fixed<int, 1>) << "\n";
    std::cout << "sizeof(numeric::rational<int>) == " << sizeof(numeric::rational<int>) << "\n";
    return 0;
}
