/*
=============================================================================================
Problem Name   : 26 First Occurrence in Sorted Array
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a sorted array `arr[]` and a target `X`, find the index of the first occurrence of `X`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Binary Search with Left Bias:
- While `low <= high`:
  * `mid = low + (high - low) / 2`
  * Agar `arr[mid] == X`: candidate index record karo `ans = mid`, aur left me dhoondho `high = mid - 1`.
  * If `arr[mid] < X`: `low = mid + 1`.
  * Else: `high = mid - 1`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Modified binary search.
2. Avoid overflow `mid = low + (high - low) / 2`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 2, 2, 2, 3], X = 2 -> First occurrence at index 1.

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
    int firstOccurrence(vector<int>& arr, int target) {
        int low = 0, high = arr.size() - 1;
        int ans = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] == target) {
                ans = mid;
                high = mid - 1; // Look on left for earlier occurrence
            } else if (arr[mid] < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return ans;    }
};

int main() {
    Solution sol;
    vector<int> arr = {1, 2, 2, 2, 3, 4};
    cout << "First occurrence of 2: " << sol.firstOccurrence(arr, 2) << " (Expected: 1)" << endl;
    return 0;
}