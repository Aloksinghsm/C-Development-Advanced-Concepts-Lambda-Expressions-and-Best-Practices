#include <iostream>
#include <vector>
#include <string>
#include <utility>

void disp_v(auto &v, const std::string &label = "")
{
    if (!label.empty())
    {
        std::cout << label << std::endl;
    }

    if (v.empty())
    {
        std::cout << "{empty}" << std::endl;
    }
    else
    {
        for (auto s : v)
        {
            std::cout << s << " ";
        }
        std::cout << std::endl;
    }
}

template <typename T>
void swap(T &a, T &b)
{
    std::cout << "::swap\n";
    T _tmp = new T(std::move(a));
    a = std::move(b);
    b = std::move(_tmp);
}

int main()
{
    std::vector<std::string> v1 = {"one", "two", "three", "four", "five"};
    std::vector<std::string> v2 = {"six", "seven", "eight", "nine", "ten"};

    disp_v(v1, "v1");
    disp_v(v2, "v2");

    // v2 = std::move(v1);

    std::swap(v1,v2);

    disp_v(v1, "v1");
    disp_v(v2, "v2");
}
