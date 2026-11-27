/*
=============================================================================================
Problem Name   : Three Way Partitioning
GFG Problem ID : 700166 (Slug: three-way-partitioning)
Category       : Easy (Arrays / Three Pointers / Dutch National Flag)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` and a range `[a, b]`. Partition the array around the range such that:
  1. All elements smaller than `a` come first.
  2. All elements in range `[a, b]` come next.
  3. All elements greater than `b` appear in the end.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Dutch National Flag algorithm with 3 pointers:
- `low = 0`, `mid = 0`, `high = n - 1`.
- While `mid <= high`:
  - Case 1: `arr[mid] < a`:
    - Small element! Swap with `arr[low]`, `low++`, `mid++`.
  - Case 2: `arr[mid] > b`:
    - Large element! Swap with `arr[high]`, `high--`. (Note: `mid` ko aage nahi badhate kyunki swap se naya element aaya hai).
  - Case 3: `a <= arr[mid] <= b`:
    - Middle range element, simply `mid++`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Three Way Partitioning
Input Initialization from main():
  - vector<int> arr = {1, 2, 3, 3, 4
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n) in a single pass
- Space Complexity : O(1) in-place
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void threeWayPartition(vector<int>& arr, int a, int b) {
        int low = 0, mid = 0, high = arr.size() - 1;

        while (mid <= high) {
            if (arr[mid] < a) {
                swap(arr[low++], arr[mid++]);
            } else if (arr[mid] > b) {
                swap(arr[mid], arr[high--]);
            } else {
                mid++;
            }
        }
    }
};

int main() {
    Solution solver;
    vector<int> arr = {1, 2, 3, 3, 4};
    solver.threeWayPartition(arr, 1, 2);
    cout << "Partitioned array: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
    return 0;
}