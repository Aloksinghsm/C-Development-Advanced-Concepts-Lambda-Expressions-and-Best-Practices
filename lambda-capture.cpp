#include <iostream>

int main()
{
    const char *greeting = "Hello";
    const char *folk = "earthlings";
    auto x = [greeting, folk]
    { return (greeting, folk); };
    std::cout << x() << std::endl;
}