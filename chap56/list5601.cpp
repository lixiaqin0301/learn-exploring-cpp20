/** Listing 56-1. Defining the rational Class Template in the numeric Namespace */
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

int
main()
{
    numeric::rational<int> r;
    std::cout << "sizeof(r)==" << sizeof(r) << "\n";
    return sizeof(r) == 0;
}
