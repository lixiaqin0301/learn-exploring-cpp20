/** Listing 56-2. Defining the fixed Class Template in the numeric Namespace */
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

int
main()
{
    std::cout << "sizeof(numeric::fixed<int, 4>) == " << sizeof(numeric::fixed<int, 4>) << "\n";
    return sizeof(numeric::fixed<int, 4>) == 0;
}
