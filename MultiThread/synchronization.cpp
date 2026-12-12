#include "synchronization.h"

using namespace std;

void printSafe(const std::string_view message)
{
    mtx.lock();
    cout << message << endl;
    mtx.unlock();
}

void print(const std::string_view message)
{
    cout << message << endl;
}

void threadFunc(int id)
{
    for (int i = 0; i < 5; i++)
    {
        printSafe("Thread Id " + std::to_string(id) + " is running.");
    }
}

void threadFunc_lock_guard(int id)
{
    for (int i = 0; i < 5; i++)
    {
        {
            std::lock_guard<std::mutex> lg(mtx);
            print("Thread Id " + std::to_string(id) + " is running.");
        }
    }
}

void threadFunc_recursive(int id, int num, int& total)
{
    if (num <= 0)
    {
        return;
    }
    rec_mtx.lock();
    total += num;
    print("Thread Id " + std::to_string(id) + " is running. Current num = " + std::to_string(num) + " current total = " + std::to_string(total));
    threadFunc_recursive(id, num - 1, total);
    rec_mtx.unlock();
}

void threadFunc_recursive_async(int id, int num, int& total)
{
    if (num <= 0)
        return;

    {
        std::lock_guard<std::recursive_mutex> lock(rec_mtx);

        total += num;

        print("Thread Id " + std::to_string(id) +
              " is running. Current num = " +
              std::to_string(num) +
              " current total = " +
              std::to_string(total));
    }

    std::this_thread::sleep_for(std::chrono::milliseconds(10));
    threadFunc_recursive(id, num - 1, total);
}

void threadFunc_timed_mtx(int id)
{
    int i = 0;
    while(i < 5)
    {
        if (t_mtx.try_lock_for(std::chrono::seconds(1)))
        {
            cout << "Thread = " << id << " acquired the lock. " << endl;
            std::this_thread::sleep_for(std::chrono::seconds(2));

            t_mtx.unlock();
        }
        else
        {
            cout << "Thread = " << id << " could not acquired the lock within the time period. " << endl;
        }
        i++;
    }
}

void sync_test_01()
{
    cout << "===========================================================" << endl;
    cout << __func__ << " Started." << endl;
    
    thread t1(threadFunc, 1);
    thread t2(threadFunc, 2);

    t1.join();
    t2.join();
    cout << __func__ << " End." << endl;
    cout << "===========================================================" << endl;
}

void sync_test_02()
{
    cout << "===========================================================" << endl;
    cout << __func__ << " Started." << endl;
    
    thread t1(threadFunc_lock_guard, 1);
    thread t2(threadFunc_lock_guard, 2);

    t1.join();
    t2.join();
    cout << __func__ << " End." << endl;
    cout << "===========================================================" << endl;
}

void sync_test_recursive_03()
{
    cout << "===========================================================" << endl;
    cout << __func__ << " Started." << endl;
    int total1(0), total2 = 0;

    thread t1(threadFunc_recursive, 1, 5, ref(total1));
    thread t2(threadFunc_recursive, 2, 6, ref(total2));

    t1.join();
    t2.join();

    cout << "total1 = " << total1 << " total2 = " << total2 << endl;
    cout << __func__ << " End." << endl;
    cout << "===========================================================" << endl;
}

void sync_test_recursive_async_04()
{
    cout << "===========================================================" << endl;
    cout << __func__ << " Started." << endl;
    int total1(0), total2 = 0;

    thread t1(threadFunc_recursive_async, 1, 5, ref(total1));
    thread t2(threadFunc_recursive_async, 2, 6, ref(total2));

    t1.join();
    t2.join();

    cout << "total1 = " << total1 << " total2 = " << total2 << endl;
    cout << __func__ << " End." << endl;
    cout << "===========================================================" << endl;
}

void sync_test_timed_mutex_05()
{
    cout << "===========================================================" << endl;
    cout << __func__ << " Started." << endl;

    thread t1(threadFunc_timed_mtx, 1);
    thread t2(threadFunc_timed_mtx, 2);

    t1.join();
    t2.join();

    cout << __func__ << " End." << endl;
    cout << "===========================================================" << endl;
}