/*
=============================================================================================
Problem Name   : Immediate Smaller Element (Next Smaller Element)
GFG Problem ID : 703052 (Slug: immediate-smaller-element1142)
Category       : Medium / Easy (Stack / Arrays)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an integer array `arr[]` of size `N`. For each element in the array, check whether the
right adjacent element (immediate right) is smaller than the current element. If yes, replace
the current element with the right adjacent element, otherwise replace it with -1. The last
element will always be replaced by -1.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Direct adjacent check:
- Loop `i` from 0 to `N - 2`:
  - If `arr[i + 1] < arr[i]`: `arr[i] = arr[i + 1]`
  - Else: `arr[i] = -1`
- Last element `arr[N - 1] = -1`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Immediate Smaller Element (Next Smaller Element)
Input Initialization from main():
  - vector<int> arr = {4, 2, 1, 5, 3
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N)
- Space Complexity : O(1) in-place
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void immediateSmaller(vector<int>& arr, int n) {
        for (int i = 0; i < n - 1; i++) {
            if (arr[i + 1] < arr[i]) {
                arr[i] = arr[i + 1];
            } else {
                arr[i] = -1;
            }
        }
        arr[n - 1] = -1;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {4, 2, 1, 5, 3};
    solver.immediateSmaller(arr, arr.size());
    cout << "Immediate smaller array: ";
    for (int x : arr) cout << x << " "; // 2 1 -1 3 -1
    cout << endl;
    return 0;
}