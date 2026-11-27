/*
=============================================================================================
Problem Name   : Reverse an Array
GFG Problem ID : 700889 (Slug: reverse-an-array)
Category       : Easy (Arrays / Two Pointers)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
You are given an array of integers `arr[]`. Your task is to reverse the given array in-place.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Two Pointers approach:
- `left = 0`, `right = n - 1`.
- While `left < right`:
  - `swap(arr[left], arr[right])`
  - `left++`
  - `right--`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Reverse an Array
Input Initialization from main():
  - vector<int> arr = {1, 4, 3, 2, 6, 5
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
    void reverseArray(vector<int>& arr) {
        int left = 0, right = arr.size() - 1;
        while (left < right) {
            swap(arr[left++], arr[right--]);
        }
    }
};

int main() {
    Solution solver;
    vector<int> arr = {1, 4, 3, 2, 6, 5};
    solver.reverseArray(arr);
    cout << "Reversed array: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
    return 0;
}