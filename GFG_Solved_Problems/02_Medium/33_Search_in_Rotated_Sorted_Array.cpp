/*
=============================================================================================
Problem Name   : 33 Search in Rotated Sorted Array
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Search target `key` in a sorted rotated array of distinct elements in O(log N) time.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Modified Binary Search (Identify Sorted Half):
- `mid = low + (high - low) / 2`.
- Check if left half `[low ... mid]` is sorted (`arr[low] <= arr[mid]`):
  * If key lies in `[arr[low], arr[mid]]`: search left `high = mid - 1`.
  * Else: search right `low = mid + 1`.
- Else right half `[mid ... high]` is sorted:
  * If key lies in `[arr[mid], arr[high]]`: search right `low = mid + 1`.
  * Else: search left `high = mid - 1`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. At least one half is always sorted in a rotated array.
2. Binary decision tree O(log N).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [4, 5, 6, 7, 0, 1, 2], key = 0 -> Found at index 4.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(log N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int search(int A[], int l, int h, int key) {
        while (l <= h) {
            int mid = l + (h - l) / 2;

            if (A[mid] == key) return mid;

            // Check if left half is sorted
            if (A[l] <= A[mid]) {
                if (key >= A[l] && key < A[mid]) {
                    h = mid - 1; // Key lies in left sorted half
                } else {
                    l = mid + 1;
                }
            } else {
                // Right half is sorted
                if (key > A[mid] && key <= A[h]) {
                    l = mid + 1; // Key lies in right sorted half
                } else {
                    h = mid - 1;
                }
            }
        }
        return -1;
    }
};

int main() {
    Solution sol;
    int arr[] = {4, 5, 6, 7, 0, 1, 2};
    cout << "Search 0: " << sol.search(arr, 0, 6, 0) << " (Expected: index 4)" << endl;
    return 0;
}