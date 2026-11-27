/*
=============================================================================================
Problem Name   : Smaller in Array (Count Elements Less Than X)
GFG Problem ID : 700166 (Slug: less-than)
Category       : Easy (Arrays / Counting)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` of `n` integers and an integer `x`. Count the number of elements in the
array that are strictly smaller than `x`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Linear Scan:
- Counter `count = 0` initialize karo.
- Loop through array: if `arr[i] < x`, `count++`.
- Return `count`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Structured Control Flow: Clean conditional checks aur modular loops boundary conditions safely handle karte hain.
2. Fast I/O & Memory Efficiency: Primitive variables aur in-place operations use karke zero redundant memory allocation ensure kiya gaya hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Smaller in Array (Count Elements Less Than X)
Input Initialization from main():
  - int arr[] = {4, 5, 3, 1, 2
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
using namespace std;

class Solution {
public:
    int countSmaller(int arr[], int n, int x) {
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (arr[i] < x) count++;
        }
        return count;
    }
};

int main() {
    Solution solver;
    int arr[] = {4, 5, 3, 1, 2};
    cout << "Count elements < 3: " << solver.countSmaller(arr, 5, 3) << endl; // 2 (1, 2)
    return 0;
}