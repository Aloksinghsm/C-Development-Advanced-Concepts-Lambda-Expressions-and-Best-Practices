#include <iostream>

int main(){
    auto x = []{return "Hello, earthlings\n";};
    std::cout<<x();
}