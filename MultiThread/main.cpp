#include <iostream>
#include <vector>
#include <thread>
#include <functional>
#include <chrono>
#include "threaded_sum.h"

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
    //t2.join();
    t2.detach();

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

    const int TOTAL_DATA = 100000000;

    vector<int> vec(TOTAL_DATA, 1);

    auto start = chrono::high_resolution_clock::now();
    long long res = singleThreadedSum(vec);
    auto end = chrono::high_resolution_clock::now();
    chrono::duration<double> time_taken = end - start;

    cout << "Time taken for Single Threaded Sum = " << time_taken.count() << endl;

    start = chrono::high_resolution_clock::now();
    res = multiThreadedSum(vec);
    end = chrono::high_resolution_clock::now();
    time_taken = end - start;

    cout << "Time taken for Multi Threaded Sum = " << time_taken.count() << endl;
    return 0;
}