#include <iostream>
#include <vector>
#include <set>
#include <map>
#include <queue>
#include <numeric>
#include <algorithm>

using namespace std;

int main() 
{
    std::cout << "Hello, World!" << std::endl;

    // int rows = 10;
    // int cols = 20;

    // vector <vector<int>> vec(rows, vector<int>(cols, 1));

    // for (auto &row : vec) {
    //     for (auto &col : row) {
    //         std::cout << col << " ";
    //     }
    //     std::cout << std::endl;
    // }

    set<int> st;
    st.insert(10);
    st.insert(20);
    st.insert(8);
    st.insert(15);

    // for (const auto &elem : st) 
    // {
    //     std::cout << elem << " ";
    // }
    // std::cout << std::endl;

    map<string, int> mp;
    mp["Alice"] = 30;
    mp["Bob"] = 25;
    mp.insert({"Charlie", 35});

    // for (const auto &pair : mp) 
    // {
    //     std::cout << pair.first << ": " << pair.second << std::endl;
    // }
    // return 0;

    priority_queue<int, vector<int>, greater<int>> pq;
    pq.push(10);
    pq.push(20);
    pq.push(15);
    pq.push(5);

    // while (!pq.empty()) 
    // {
    //     std::cout << pq.top() << " " << std::endl;
    //     pq.pop();
    // }

    vector<int> vec = {10, 20, 15, 5};
    int sum = std::accumulate(vec.begin(), vec.end(), 0);
    std::cout << "Sum: " << sum << std::endl;
    std::reverse(vec.begin(), vec.end());
    std::cout << "Reversed vector: ";
    for (const auto &elem : vec) 
    {
        std::cout << elem << " ";
    }

    int mul = std::accumulate(vec.begin(), vec.end(), 1, [](int a, int b) { return a * b;});
    std::cout << "\nProduct: " << mul << std::endl;

    vector<int> vec2 = {1, 2, 3, 4, 5, 10, 12};
    auto it = std::remove(vec2.begin(), vec2.end(), 3);
    vec2.resize(std::distance(vec2.begin(), it));
    std::cout << "Vector after removing 3: \n";
    for (const auto &elem : vec2) 
    {
        std::cout << elem << " " << std::endl;
    }

    auto itr = std::remove_if(vec2.begin(), vec2.end(), [](int a) { 
                                return a > 10;        
                                });

    vec2.resize(std::distance(vec2.begin(), itr));
    std::cout << "Vector after removing using remove_if: \n";
    for (const auto &elem : vec2) 
    {
        std::cout << elem << " " << std::endl;
    }
    

    vector<int> result(vec2.size());

    std::transform(vec2.begin(), vec2.end(), result.begin(), [] (int x) {
                    return x * 2;
                    });
    std::cout << "Vector after removing using transform: \n";
    for (const auto &elem : result) 
    {
        std::cout << elem << " " << std::endl;
    }

    auto max = std::max_element(result.begin(), result.end());
    auto min = std::min_element(result.begin(), result.end());
    std::cout << "max_element = " <<*max << " " << std::endl;
    std::cout << "min_element = " <<*min << " " << std::endl;
    return 0;
}