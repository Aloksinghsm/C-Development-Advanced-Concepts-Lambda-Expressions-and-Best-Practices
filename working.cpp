#include <iostream>
#include <concepts>

template <typename T>
requires std::integral_constant<T> || std::floating_points<T>;
T arg42(const T &arg)
{
    return arg + 42;
}

int main()
{
    auto n = 7.94;
    std::cout << "Answer is : " << arg42(n) << std::endl;
}