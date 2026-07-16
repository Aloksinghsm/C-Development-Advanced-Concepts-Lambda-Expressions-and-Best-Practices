#include <iostream>
#include <vector>
#include <string>
#include <any>

void print_any(const std::any& o){
    if(!o.has_value()) std::cout<<"None\n";
    else if(o.type()==typeid(int)){
        auto x = std::any_cast<int>(o);
        std::cout<<"int "<<x<<"\n";
    }
    else if(o.type()==typeid(std::string)){
        auto x = std::any_cast<const std::string&>(o);
        std::cout<<"string "<<x<<"\n";
    }
    else if(o.type()==typeid(std::vector<int>)){
        auto v = std::any_cast<const std::vector<int>&>(o);
        std::cout<<"vector of int, "<<v.size()<<"elements: ";
        for (const auto& e : v) std::cout<<e<<" ";
        std::cout<<"\n";

    }

    else std::cout<<"I don't handle this type (compiler type string: "<<o.type().name()<<")\n";
}

int main() {
    print_any(47);
    print_any(std::string{"47"});
    print_any(std::vector{1, 2, 3, 4, 5});
    print_any(std::vector{1.0, 2.0, 3.0, 4.0, 5.0});
    std::cout<<std::endl;
}
