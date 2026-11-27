/*
=============================================================================================
Problem Name   : Selection Sort
GFG Problem ID : 700166 (Slug: selection-sort)
Category       : Easy (Sorting / Arrays)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an unsorted array of size `N`, use Selection Sort to sort `arr[]` in increasing order.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Selection Sort ka logic:
- Array ko do parts me divide maante hain: sorted subarray aur unsorted subarray.
- Har pass `i` (0 to N-2) me:
  - Unsorted part `[i ... N-1]` me sabse minimum element ka index `minIdx` dhoondho.
  - Us minimum element ko unsorted part ke pehle element `arr[i]` ke saath swap kar do!
- Har iteration ke baad sorted part 1 element badh jata hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Structured Control Flow: Clean conditional checks aur modular loops boundary conditions safely handle karte hain.
2. Fast I/O & Memory Efficiency: Primitive variables aur in-place operations use karke zero redundant memory allocation ensure kiya gaya hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Selection Sort
Input Initialization from main():
  - int arr[] = {64, 25, 12, 22, 11
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N^2) in all cases (Best, Average, Worst)
- Space Complexity : O(1) in-place
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void selectionSort(int arr[], int n) {
        for (int i = 0; i < n - 1; i++) {
            int minIdx = i;
            for (int j = i + 1; j < n; j++) {
                if (arr[j] < arr[minIdx]) {
                    minIdx = j;
                }
            }
            swap(arr[i], arr[minIdx]);
        }
    }
};

int main() {
    Solution solver;
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr) / sizeof(arr[0]);
    solver.selectionSort(arr, n);
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
    return 0;
}