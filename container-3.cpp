#include <iostream>
#include <vector>
#include <string>
#include <initializer_list>

using std::string;
using std::vector;

template <typename T>
class container
{
private:
    /* data */
    vector<T> things{};

public:
    container(/* args */) { std::cout << "Default Constructore\n"; }
    container(std::initializer_list<T> il);
    container(const container &rhs);
    container(container &&rhs) noexcept;
    ~container();

    container<T> operator=(container rhs);
    container<T> &operator=(container &&rhs) noexcept;
    void reset();
    string str() const;
};

template <typename T>
container<T>::container(std::initializer_list<T> il) : things{il.begin(), il.end()}
{
    std::cout << "Initailizer ctor\n";
}

template <typename T>
container<T>::container(const container &rhs) : things{rhs.things}
{
    std::cout << "Copy ctor\n";
}

template <typename T>
container<T>::container(container &&rhs) noexcept : things{std::move(rhs.things)}
{
    std::cout << "Move ctor\n";
}

// copy/swap operator
template <typename T>
container<T> container<T>::operator=(container rhs)
{
    std::cout << "copy/swap operator\n";
    std::swap(things, rhs.things);
    return *this;
}

// move assignment operator
template <typename T>
container<T> &container<T>::operator=(container &&rhs) noexcept
{
    std::cout << "move assignment operator\n";
    if (this != &rhs)
        things = std::move(rhs.things);
    return *this;
}

// dtor
template <typename T>
container<T>::~container()
{
    std::cout << "dtor\n";
}

template <typename T>
void container<T>::reset()
{
    things.clear();
}

template <typename T>
string container<T>::str() const
{
    string out{};
    if (things.empty())
        return "[empty]";
    for (auto i : things)
    {
        if (out.size())
            out += ':';
        out += i;
    }
    return out;
}

int main()
{
    container<string> a{"one", "two", "three", "four", "five"};
    container<string> b{"five", "six", "seven"};

    std::cout << "a: " + a.str() << std::endl;
    std::cout << "b: " + b.str() << std::endl;

    b = a;

    std::cout << "a: " + a.str() << std::endl;
    std::cout << "b: " + b.str() << std::endl;
}
