#include <iostream>
#include <optional>

/*
struct return_status
{
    
    long value;
    bool have_value;
};

return_status factor(long n)
{
    return_status rs{0, false};
    for (long i = 2; i <= n / 2; ++i)
    {
        if (n % i == 0)
        {
            rs.value = i;
            rs.have_value = true;
            return rs;
        }
    }
    return rs;
}
*/

std::optional<long> factor(long n)
{
    // return_status rs{0, false};
    for (long i = 2; i <= n / 2; ++i)
    {
        if (n % i == 0)
        {
            return i;
        }
    }
    return {};
}

int main() {
    long a = 49;
    auto x = factor(a);

    if(x.has_value()) std::cout<<"lowest factor of "<<a<<" is "<<x.value()<<std::endl;
    else std::cout<<a<<" is prime\n";
}

