/** Listing 55-2. Constraining the copy Function’s Arguments */
#include <iostream>
#include <iterator>
#include <ranges>
#include <vector>

template<class Input, class Output>
Output
copy(Input input, Output output)
    requires std::ranges::input_range<Input> and std::output_iterator<Output, std::ranges::range_value_t<Input>>
{
    for (auto const &item : input) {
        *output++ = item;
    }
    return output;
}

int
main()
{
    std::vector<int> src { 1, 2, 3, 4 };
    std::vector<int> data;
    copy(src, std::back_inserter(data));
    std::cout << data.size() << '\n';
}
