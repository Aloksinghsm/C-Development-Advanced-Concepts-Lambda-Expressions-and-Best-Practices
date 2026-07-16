#include <iostream>
#include <string>
#include <vector>
#include <initializer_list>

using std::string;
using std::vector;

template <typename T>
class container
{
    vector<T> things{};

public:
    container() { std::cout << "Default cstr\n"; } // default constructor
    container(std::initializer_list<T> il);        // il ctor

    container(const container &rhs);     // copy ctor
    container(container &&rhs) noexcept; // move ctor

    ~container(); // dstor
    container<T> &operator=(const container &rhs);
    void reset();
    string str() const;
};

// initializer_list container
template <typename T>
container<T>::container(std::initializer_list<T> il) : things{il.begin(), il.end()}
{
    std::cout << "initializer-list ctor\n";
}

// copy ctor
template <typename T>
container<T>::container(const container &rhs) : things(rhs.things)
{
    std::cout << "Copy ctor\n";
}

// move ctor
template <typename T>
container<T>::container(container &&rhs) noexcept : things(std::move(rhs.things))
{
    std::cout << "move ctor\n";
}

// copy assignment ctor
template <typename T>
container<T> &container<T>::operator=(const container &rhs)
{
    std::cout << "copy assignment operator\n";
    if (this != &rhs)
        things = rhs.things;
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
    string out = "";
    if (things.empty())
        return "[Empty]";

    for (auto t : things)
    {
        if (out.size())
            out += ':';
        out += t;
    }
    return out;
}

template <typename T>
container<T> f(container<T> o)
{
    return o;
}

int main()
{
    container<string> a{"one", "two", "three", "four", "five"};
    container<string> b{"five", "six", "seven"};

    std::cout << "a: " + a.str() << std::endl;
    std::cout << "b: " + b.str() << std::endl;

    b=a;
    std::cout << "a: " + a.str() << std::endl;
    std::cout << "b: " + b.str() << std::endl;

    container c{std::move(a)};
    std::cout << "a: " + a.str() << std::endl;
    std::cout << "c: " + c.str() << std::endl;
}
