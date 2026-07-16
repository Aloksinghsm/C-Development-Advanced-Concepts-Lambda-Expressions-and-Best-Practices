/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <chrono>
#include <thread>

using std::thread;

void sleepms(const unsigned ms) {
	using millis = std::chrono::milliseconds;
	std::this_thread::sleep_for(millis(ms));
}

void thread_func(const int n) {
	std::cout<<"This is t"<<n<<std::endl;
	auto slp_dur = 100*n;

	for(auto i=0; i<5; i++) {
		sleepms(slp_dur);
		std::cout<<"t"<<n<<"("<<slp_dur<<"ms): loop "<<i+1<<std::endl;
	}
	std::cout<<"Fishing t"<<n<<std::endl;
}

int main(){
    thread t1(thread_func,1);
    thread t2(thread_func,2);
    
    // t1.detach();
    // t2.detach();
    t1.join();
    t2.join();
    
    std::cout<<"main() sleep for 2 sec"<<std::endl;
    sleepms(2000);
    
    std::cout<<"end of main()"<<std::endl;
}