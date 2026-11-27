/*
=============================================================================================
Problem Name   : k Largest Elements
GFG Problem ID : 703185 (Slug: k-largest-elements4206)
Category       : Medium (Heap / Priority Queue / Sorting)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` of `n` positive integers and an integer `k`, return the `k` largest
elements from the array. The output elements should be in decreasing order.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hume sabse bade `k` elements chahiye:
Optimal Approach using Min-Heap (Size K):
  -

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::priority_queue<..., greater<...>>`: Min-Heap banata hai jo smallest element ko O(1) me top par rakhta hai aur push/pop O(log N) me karta hai.
2. `std::reverse()`: Range ke elements ko in-place reverse karta hai O(N) time me.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: k Largest Elements
Input Initialization from main():
  - int arr[] = {12, 5, 787, 1, 23
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n log k)
- Space Complexity : O(k)
*/

#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> kLargest(int arr[], int n, int k) {
        priority_queue<int, vector<int>, greater<int>> minHeap;

        for (int i = 0; i < n; i++) {
            minHeap.push(arr[i]);
            if ((int)minHeap.size() > k) {
                minHeap.pop();
            }
        }

        vector<int> result;
        while (!minHeap.empty()) {
            result.push_back(minHeap.top());
            minHeap.pop();
        }

        // We need decreasing order
        reverse(result.begin(), result.end());
        return result;
    }
};

int main() {
    Solution solver;
    int arr[] = {12, 5, 787, 1, 23};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 2;
    auto res = solver.kLargest(arr, n, k);
    cout << "2 Largest elements: ";
    for (int x : res) cout << x << " ";
    cout << endl;
    return 0;
}