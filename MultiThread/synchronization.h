#ifndef SYNCHRONIZATION_H
#define SYNCHRONIZATION_H

#include <iostream>
#include <string>
#include <thread>
#include <mutex>

inline std::mutex mtx;
inline std::recursive_mutex rec_mtx;
inline std::timed_mutex t_mtx;

// synchronization

// critical section
// mutex , condition_variables, atomic, semaphone, barriers, latch

// 1. mutex variable_name
// 2. lock_guard<mutex> variable_name(mutex_variable_name)
// Resource Acquisition Is Initialization (RAII)
// RAII -> Acquire the resource in the CTOR and delete the resource in DTOR

// Different kinds of mutexes -> shared_mutex, recursice_mutex, timed_mutex 

// what is deadlock ? 
// Thread X holds Resource A and waits for Resource B, while at the exact same time, Thread Y holds Resource B and waits for Resource A. 
// Neither thread can move forward, and neither will release what it already holds.
// A deadlock is a concurrency bug where two or more threads are permanently frozen because each is waiting for a resource currently 
// held by another.

// timed_mutex 

// unique_lock

// shared_lock

// Shared_mutex

// Reader Writer lock problem
// Producer , Consumer Problem

// std::promise 
// std::future 
// create a promise and create future and set the future to the promoise of the the get_future
// set_value in the promise 
// get() the future 
// you can only fo get() once , it is a blocking call

// async 


/* 
    lock free programming ->

    1. lock-free ->
    no thread is sleeping 
    no deadlock

    2. wait-free -> really difficult to execute

    to do lock free programming - 
    #include <atomic>
    
    atomic 
    1. cas -> compare and swap
    2. load and store
    3. fetch and add

    // create a stack data structure using linked list (thread safe)
    
*/

void sync_test_01();
void sync_test_02();
void sync_test_recursive_03();
void sync_test_recursive_async_04();
void sync_test_timed_mutex_05();

#endif