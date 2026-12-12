#ifndef THREADED_SUM_H
#define THREADED_SUM_H

#include<thread>
#include<vector>
#include <thread>
#include <functional>
#include <chrono>
#include <numeric>
#include <iostream>

using namespace std;

long long singleThreadedSum(vector<int> & data);
long long multiThreadedSum(vector<int> & data);
void singleThread_vs_MultiThread_Sum_Time_Duration_Test();

#endif
