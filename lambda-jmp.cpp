#include <iostream>
#include <string>
#include <map>

const char prompt(const char *p)
{
    auto char_upper = [](char c) -> char
    {
        if (c >= 'a' && c <= 'z')
            return c - ('a' - 'A');
        else
            return c;
    };

    std::string r;
    std::cout << p << " > ";
    std::cin >> r;
    std::cout << std::endl;

    if (r.size() < 1)
        return '\0';
    else if (r.size() > 1)
    {
        std::cout << "Response too long\n";
        return '\0';
    }
    else
    {
        return char_upper(r.at(0));
    }
}

bool jump(const char select)
{
    // alternately, this works too --
    // using jumpfunc = std::function<void()>;
    // std::function requires the <functional> header
    using jumpfunc = void (*)();

    const std::map<char, jumpfunc> jumpmap{
        {'A', []
         { std::cout << "func A\n"; }},
        {'B', []
         { std::cout << "func B\n"; }},
        {'C', []
         { std::cout << "func C\n"; }},
        {'D', []
         { std::cout << "func D\n"; }}};

    const auto it = jumpmap.find(select);
    if (it != jumpmap.end())
        it->second();
    else
    {
        std::cout << "Invalid response\n";
        return false;
    }
    return true;
};

int main() {
    const char* pstr {"What to do? (A/B/C/D/X)"};
    for (auto key = prompt(pstr); key != 'X'; key = prompt(pstr)) {
        if (key) jump(key);
    }
    std::cout<<"Bye!\n";
}