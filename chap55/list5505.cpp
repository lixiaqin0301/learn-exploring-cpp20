/** Listing 55-5. Constraining the size Function */
#include <concepts>
#include <iostream>
#include <vector>

namespace sz {
template<class T>
    requires requires(T container) {
        container.size();
        typename T::size_type;
        { container.size() } -> std::same_as<typename T::size_type>;
    }
auto
size(T const &container)
{
    return container.size();
}
}

int
main()
{
    std::vector<int> data { 1, 2, 3, 4, 5 };
    std::cout << sz::size(data) << '\n';
}
