/*
=============================================================================================
Problem Name   : Move All Zeroes to End of Array
GFG Problem ID : 700751 (Slug: move-all-zeroes-to-end-of-array0751)
Category       : Easy (Arrays / Two Pointers)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` of `n` positive integers. Push all the zeros of the given array to the
right end of the array while maintaining the relative order of the non-zero elements.
Must solve in-place.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Two Pointers approach:
- Pointer `count = 0` (non-zero elements ki next position track karta hai).
- Loop `i` from 0 to `n - 1`:
  - Agar `arr[i] != 0`:
    - `swap(arr[i], arr[count])`
    - `count++`
Saare non-zero elements start me order me collect ho jaate hain aur zeroes naturally peeche shift ho jaate hain!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Move All Zeroes to End of Array
Input Initialization from main():
  - vector<int> arr = {3, 5, 0, 0, 4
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
    void pushZerosToEnd(vector<int>& arr) {
        int count = 0;
        for (size[t] i = 0; i < arr.size(); i++) {
            if (arr[i] != 0) {
                swap(arr[i], arr[count++]);
            }
        }
    }
};

int main() {
    Solution solver;
    vector<int> arr = {3, 5, 0, 0, 4};
    solver.pushZerosToEnd(arr);
    cout << "Array after moving zeroes: ";
    for (int x : arr) cout << x << " "; // 3 5 4 0 0
    cout << endl;
    return 0;
}