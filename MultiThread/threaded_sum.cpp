#include "threaded_sum.h"

long long singleThreadedSum(vector<int> & data)
{
    return std::accumulate(data.begin(), data.end(), 0LL);
}

void partial_thread_sum(const vector<int>& data, size_t start, size_t end, long long& res)
{
    res = std::accumulate(data.begin() + start, data.begin() + end, 0LL);
}

long long multiThreadedSum(vector<int> & data)
{
    vector<thread> all_threads;
    int num_threads = thread::hardware_concurrency();
    vector<long long> result(num_threads, 0);

    size_t chunk_size = data.size()/num_threads;

    for (int i = 0; i < num_threads; i++)
    {
        auto start =  i*chunk_size;
        auto end = (i == num_threads -1 ) ? data.size() : (i+1)* chunk_size;  
        thread t(partial_thread_sum, std::cref(data), start, end, std::ref(result[i]));
        all_threads.push_back(std::move(t));

        // can also use emplace_back by giving the below command
        //all_threads.emplace_back(partial_thread_sum, cref(data), start, end, ref(result[i]));
    }

    for (auto &thread : all_threads)
    {
        thread.join();
    }

    long long final_result;
    for (int i = 0; i < num_threads; i++)
    {
        final_result = std::accumulate(result.begin(), result.end(), 0LL);
    }

    return final_result;
}

void singleThread_vs_MultiThread_Sum_Time_Duration_Test()
{
    cout << "===========================================================" << endl;
    cout << __func__ << " Started." << endl;
    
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
    cout << __func__ << " End." << endl;
    cout << "===========================================================" << endl;
}
