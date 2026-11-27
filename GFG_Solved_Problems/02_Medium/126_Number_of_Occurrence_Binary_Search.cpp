/*
=============================================================================================
Problem Name   : Number of Occurrence
GFG Problem ID : 703129 (Slug: number-of-occurrence2259)
Category       : Medium / Easy (Binary Search / Arrays)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a sorted array `arr[]` of size `N` and a number `X`, find the number of occurrences of `X`
in `arr[]`. Must run in O(log N) time.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Array sorted hai, isliye binary search lag sakta hai:
1. First Occurrence: Binary search se target ka sabse pehla index dhoondho (`first`).
   Jab `arr[mid] == X` mile, toh answer record karo aur left me aur dhoondho (`high = mid - 1`).
2. Last Occurrence: Binary search se target ka sabse aakhri index dhoondho (`last`).
   Jab `arr[mid] == X` mile, toh answer record karo aur right me aur dhoondho (`low = mid + 1`).
3. Total Count:
   - Agar target mila hi nahi (`first == -1`), toh count = 0.
   - Else `count = last - first + 1`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Structured Control Flow: Clean conditional checks aur modular loops boundary conditions safely handle karte hain.
2. Fast I/O & Memory Efficiency: Primitive variables aur in-place operations use karke zero redundant memory allocation ensure kiya gaya hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Number of Occurrence
Input Initialization from main():
  - int arr[] = {1, 1, 2, 2, 2, 2, 3
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(log N)
- Space Complexity : O(1)
*/

#include <iostream>
using namespace std;

class Solution {
    int firstOccurrence(int arr[], int n, int x) {
        int low = 0, high = n - 1, res = -1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] == x) {
                res = mid;
                high = mid - 1; // Search left
            } else if (arr[mid] < x) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return res;
    }

    int lastOccurrence(int arr[], int n, int x) {
        int low = 0, high = n - 1, res = -1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] == x) {
                res = mid;
                low = mid + 1; // Search right
            } else if (arr[mid] < x) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return res;
    }

public:
    int count(int arr[], int n, int x) {
        int first = firstOccurrence(arr, n, x);
        if (first == -1) return 0;
        int last = lastOccurrence(arr, n, x);
        return last - first + 1;
    }
};

int main() {
    Solution solver;
    int arr[] = {1, 1, 2, 2, 2, 2, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    cout << "Occurrences of 2: " << solver.count(arr, n, 2) << endl; // 4
    return 0;
}