/*
=============================================================================================
Problem Name   : Kth Smallest Element
GFG Problem ID : 701747 (Slug: kth-smallest-element5635)
Category       : Medium (Heap / Priority Queue / QuickSelect)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` and an integer `k` where `k` is smaller than the size of the array,
the task is to find the `k`-th smallest element in the given array. It is given that all
array elements are distinct.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hume k-th smallest element nikalna hai:
Method 1: Sorting - Array ko sort karo aur `arr[k-1]` return karo -> O(n log n) time.
Method 2: Max Heap (Size K) - Best optimal approach without modifying array.
  -

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::priority_queue`: Default Max-Heap hota hai jo largest element ko O(1) peek me provide karta hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Kth Smallest Element
Input Initialization from main():
  - vector<int> arr = {7, 10, 4, 3, 20, 15
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n log k) using Max-Heap of size k
- Space Complexity : O(k) for the priority queue
*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    int kthSmallest(vector<int>& arr, int l, int r, int k) {
        priority_queue<int> maxH;

        for (int i = l; i <= r; i++) {
            maxH.push(arr[i]);
            if ((int)maxH.size() > k) {
                maxH.pop();
            }
        }

        return maxH.top();
    }
};

int main() {
    Solution solver;
    vector<int> arr = {7, 10, 4, 3, 20, 15};
    int k = 3;
    cout << "3rd Smallest Element: " << solver.kthSmallest(arr, 0, arr.size() - 1, k) << endl;
    return 0;
}