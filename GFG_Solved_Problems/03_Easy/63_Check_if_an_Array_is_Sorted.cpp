/*
=============================================================================================
Problem Name   : Check if an Array is Sorted
GFG Problem ID : 700889 (Slug: check-if-an-array-is-sorted0701)
Category       : Easy (Arrays / Linear Scan)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` of size `n`, check if it is sorted in non-decreasing order or not.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Array me linear scan karo:
- Har index `i` from 0 to `n - 2` ke liye:
  - Agar `arr[i] > arr[i + 1]`, toh order break ho gaya -> return false immediately!
- Agar loop poora complete ho jaye bina violation ke, return true.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Structured Control Flow: Clean conditional checks aur modular loops boundary conditions safely handle karte hain.
2. Fast I/O & Memory Efficiency: Primitive variables aur in-place operations use karke zero redundant memory allocation ensure kiya gaya hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Check if an Array is Sorted
Input Initialization from main():
  - int arr1[] = {10, 20, 30, 40, 50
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
    bool arraySortedOrNot(int arr[], int n) {
        for (int i = 0; i < n - 1; i++) {
            if (arr[i] > arr[i + 1]) {
                return false;
            }
        }
        return true;
    }
};

int main() {
    Solution solver;
    int arr1[] = {10, 20, 30, 40, 50};
    int arr2[] = {90, 80, 100, 70};
    cout << "Arr1 sorted? " << (solver.arraySortedOrNot(arr1, 5) ? "Yes" : "No") << endl; // Yes
    cout << "Arr2 sorted? " << (solver.arraySortedOrNot(arr2, 4) ? "Yes" : "No") << endl; // No
    return 0;
}