/*
=============================================================================================
Problem Name   : Wave Array
GFG Problem ID : 701198 (Slug: wave-array-1587115621)
Category       : Medium (Arrays / Sorting / Greedy)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a sorted array `arr[]` of distinct integers. Sort the array into a wave-like array
in-place, such that `arr[1] >= arr[2] <= arr[3] >= arr[4] <= arr[5]...` (1-based index).
If there are multiple solutions, find the lexicographically smallest one.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Kyunki array already sorted hai in ascending order (`arr[0] <= arr[1] <= arr[2] <= arr[3]...`),
lexicographically smallest wave array banane ke liye bas adjacent elements ko pairwise swap
karna kaafi hota hai!
  - `swap(arr[0], arr[1])`
  - `swap(arr[2], arr[3])`
  - `swap(arr[4], arr[5])`
Check wave property:
  arr[0] >= arr[1] <= arr[2] >= arr[3]... Sahi ban jata hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Wave Array
Input Initialization from main():
  - vector<int> arr = {1, 2, 3, 4, 5
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n)
- Space Complexity : O(1) in-place
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void convertToWave(int n, vector<int>& arr) {
        for (int i = 0; i < n - 1; i += 2) {
            swap(arr[i], arr[i + 1]);
        }
    }
};

int main() {
    Solution solver;
    vector<int> arr = {1, 2, 3, 4, 5};
    solver.convertToWave(arr.size(), arr);
    cout << "Wave array: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
    return 0;
}