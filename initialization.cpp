#include <initializer_list>
#include <vector>
#include <string>
#include <iostream>

constexpr auto newline = []{std::cout<<"\n";};

constexpr void pvec(const auto& v){
    if(v.empty()){
        std::cout<<"[empty]\n";
    }else{
        for(const auto& i:v){
            std::cout<<i<<" ";
        }
        std::cout<<"\n";
    }
}

//Many cnstructors
template<typename T>
class thing{
    T v{};
    std::string state {"undef"};

    public:
    thing():v(T{}){
        std::cout<<"Default constructor\n";
        state = "Zero";
    }

    thing(const T& p):v(p){
        std::cout<<"Copy constructor\n";
        state = "copied value";
    }

    thing(const std::initializer_list<T>& ilist){
        std::cout<<"Initializer list: ";
        for (const auto& e : ilist) std::cout<<e<<" ";
        std::cout<<"\n";
        const auto sz = ilist.size();
        auto pt = ilist.begin();
        if(sz > 1) pt += sz / 2;
        v = *pt;
        state = "list constructed";

    }

    thing(const size_t p1, const T& p2){
        std::cout<<"Specific constructor: "<<p1<<", "<<p2<<"\n";
        if(p1<10)return;
        else v=p2;
        state = "Specific value";
    }

    void status() const{
        std::cout<<"status: "<<state<<", value: "<<v;
    }
};

void intialize_this(){
    std::cout<<"t1: ";
    thing<int> t1{};
    t1.status();
    newline();

    std::cout<<"t2: ";
    thing<int> t2{7};
    t2.status();
    newline();

    std::cout<<"t3: ";
    thing t3(42);
    t3.status();
    newline();

    std::cout<<"t4: ";
    thing<int> t4 {1, 2, 3, 4, 5};
    t4.status();
    newline();

    std::cout<<"t5: ";
    thing<int> t5 {1, 2};
    t5.status();
    newline();

    std::cout<<"t6: ";
    thing<int> t6(1, 2);
    t6.status();
    newline();

}

int main() {
    // int x {1,2,3,4,5};
    // std::cout<<"x is "<<x<<"\n";
    intialize_this();
}