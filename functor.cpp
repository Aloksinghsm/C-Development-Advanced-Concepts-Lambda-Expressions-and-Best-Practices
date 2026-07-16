#include <iostream>

class MultiplyBy
{
    int mult;

public:
    MultiplyBy(int n = 1)
    {
        mult = n;
    }

    int operator()(int n) const
    {
        return mult * n;
    }
};

int main()
{
    MultiplyBy times4(4);
    MultiplyBy times10(10);
    // MultiplyBy times15(15);
    auto times15 = [](int n)
    { return n * 15; };

    std::cout << "times4(5) is " << times4(5) << std::endl;
    std::cout << "times4(10) is " << times4(10) << std::endl;
    std::cout << "times10(5) is " << times10(5) << std::endl;
    std::cout << "times10(15) is " << times10(15) << std::endl;
    std::cout << "times15(5) is " << times15(5) << std::endl;

    return 0;
}