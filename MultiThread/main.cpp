#include <iostream>
#include <vector>
#include <thread>
#include <functional>
#include <chrono>
#include "threaded_sum.h"
#include "synchronization.h"

using namespace std;

void startfunc(int x, string s)
{
    cout << "Printing from inside the thread." << endl;
    cout << x << " : " << s << endl;
}

class NewClass
{
    public:
        NewClass() = default;
        void startThread() 
        {
            cout << "Printing from inside the startThread method of NewClass." << endl;
        }

        // creating functor by operator overloading
        void operator()() {
            cout << "functor" << endl; 
        }


};

void start(int &x, string abc)
{
    x = 50;
    cout << "User = " << abc << " modified value of x to " << x << endl;
}
int main() 
{
    cout << "Multi-Thread Demo.\n";

    // creating a thread and passing a thread starting function
    thread t1(startfunc, 10, "SomeString");
    
    // creating a thread and passing a lambda func
    thread t2([](int x, string s){
                cout << "Printing from inside the thread Lambda." << endl;
                cout << x << " : " << s << endl;
    }, 20, "someOtherString");

    t1.join();
    t2.join();
    //t2.detach(); // detach can be called to detach a thread from the main thread and when it is sure that the caller thread will not be completed 

    NewClass abc;

    thread t3(&NewClass::startThread, &abc);
    t3.join();

    thread t5(abc);

    t5.join();

    int x = 30;
    thread t4(start, ref(x), "Dipanjan");

    t4.join();
    cout << "value of x in main thread = " << x << endl;
    
    auto bindFunction = std::bind(startfunc, 10, "BindFunction used ");

    thread t6(bindFunction);
    t6.join();

    cout << "Printing from the main thread." << endl;

    //singleThread_vs_MultiThread_Sum_Time_Duration_Test();
    sync_test_01();
    sync_test_02();
    sync_test_recursive_03();
    sync_test_recursive_async_04();
    sync_test_timed_mutex_05();
    return 0;
}