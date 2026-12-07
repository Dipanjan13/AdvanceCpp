#ifndef THREADED_SUM_H
#define THREADED_SUM_H

#include<thread>
#include<vector>

using namespace std;

long long singleThreadedSum(vector<int> & data);
long long multiThreadedSum(vector<int> & data);

#endif
