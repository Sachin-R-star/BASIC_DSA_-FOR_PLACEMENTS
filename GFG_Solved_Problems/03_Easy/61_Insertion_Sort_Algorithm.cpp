/*
=============================================================================================
Problem Name   : 61 Insertion Sort Algorithm
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Sort an array of size `N` using Insertion Sort algorithm.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Card Playing Sorting Analogy:
- Loop `i` from 1 to `n - 1`:
  * Pick `key = arr[i]`.
  * Shift all elements in `[0 ... i - 1]` that are greater than `key` one position to the right.
  * Place `key` at its correct position.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. In-place adaptive sorting.
2. Best case O(N) when already sorted.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [4, 1, 3, 9, 7] -> Sorted: [1, 3, 4, 7, 9].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N^2) worst/average, O(N) best
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

class Solution {
public:
    void insertionSort(int arr[], int n) {
        for (int i = 1; i < n; i++) {
            int key = arr[i];
            int j = i - 1;

            // Shift elements greater than key to one position ahead
            while (j >= 0 && arr[j] > key) {
                arr[j + 1] = arr[j];
                j--;
            }
            arr[j + 1] = key;
        }
    }
};

int main() {
    int arr[] = {4, 1, 3, 9, 7};
    Solution sol;
    sol.insertionSort(arr, 5);
    cout << "Insertion Sorted: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
    return 0;
}