#include <iostream>
#include <string>
#include <vector>
#include <initializer_list>
#include <utility>

using std::string;

template <typename T>
class container
{
private:
    /* data */
    std::vector<T> things {};
public:
    container(/* args */) { std::cout << "default ctor\n"; }; // default constructor
    container(std::initializer_list<T> il);                   // il ctor
    container(const container &rhs);                          // copy ctor
    ~container();                                             // dstor

    void reset();
    container<T> &operator=(const container &rhs);
    string str() const;
};

// initializer_list ctor
template <typename T>
container<T>::container(std::initializer_list<T> il) : things{il.begin(), il.end()}
{
    std::cout << "initializer-list ctor\n";
}

// copy ctor
template <typename T>
container<T>::container(const container &rhs) : things{rhs.things}
{
    std::cout << "copy ctor\n";
}

// copy assignment operator
template <typename T>
container<T> &container<T>::operator=(const container &rhs)
{
    std::cout << "copy asssignment operator\n";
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

// reset()
template <typename T>
void container<T>::reset()
{
    things.clear();
}

// str()
template <typename T>
std::string container<T>::str() const
{
    std::string out{};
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

    std::cout<<"a: "<<a.str()<<std::endl;
    std::cout<<"b: "<<b.str()<<std::endl;

    container c(a);

    
    std::cout<<"a: "<<a.str()<<std::endl;
    std::cout<<"c: "<<c.str()<<std::endl;

    c.reset();

    std::cout<<"a: "<<a.str()<<std::endl;
    std::cout<<"c: "<<c.str()<<std::endl;
}
