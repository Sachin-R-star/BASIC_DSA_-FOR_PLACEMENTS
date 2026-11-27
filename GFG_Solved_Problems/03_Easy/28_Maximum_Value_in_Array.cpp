/*
=============================================================================================
Problem Name   : Maximum Value
GFG Problem ID : 895785 (Slug: maximum-value--132540)
Category       : Easy (Arrays / Traversal)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` of `n` integers, find the maximum element in the array.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Linear scan:
- Ek variable `maxVal = arr[0]` initialize karo.
- Array ke baaki elements `i = 1` se `n - 1` tak loop chalao.
- Agar `arr[i] > maxVal`, toh `maxVal = arr[i]`.
- Loop ke baad `maxVal` return kar do.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Maximum Value
Input Initialization from main():
  - vector<int> arr = {1, 8, 7, 56, 90
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n)
- Space Complexity : O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int findMax(vector<int>& arr) {
        int maxVal = arr[0];
        for (int  i = 1; i < arr.size(); i++) {
            if (arr[i] > maxVal) {
                maxVal = arr[i];
            }
        }
        return maxVal;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {1, 8, 7, 56, 90};
    cout << "Max value: " << solver.findMax(arr) << endl; // 90
    return 0;
}