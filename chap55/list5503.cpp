/** Listing 55-3. Constraining a Multiplication Operator */
#include <iostream>

template<class T>
class rational {
public:
    rational(T n, T d): num_ { n }, den_ { d } { }
    T numerator() const { return num_; }
    T denominator() const { return den_; }

private:
    T num_;
    T den_;
};

template<class T, class U>
U
operator*(rational<T> const &lhs, U const &rhs)
    requires requires(T lhs, U rhs) { (lhs * rhs) / lhs; }
{
    return lhs.numerator() * rhs / lhs.denominator();
}

int
main()
{
    rational<int> pi { 355, 113 };
    std::cout << pi * 2.0 << '\n';
}
