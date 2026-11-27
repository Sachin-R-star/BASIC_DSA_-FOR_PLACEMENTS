/*
=============================================================================================
Problem Name   : 77 Transition Point Binary Array
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a sorted binary array containing only 0s and 1s, find the transition point (first index of 1). If no 1, return -1.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Binary Search for First 1:
- While `low <= high`:
  * If `arr[mid] == 1`: candidate `ans = mid`, check left `high = mid - 1`.
  * Else: `low = mid + 1`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Binary search on sorted boolean array.
2. Returns -1 if array is all 0s.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [0, 0, 0, 1, 1] -> First 1 at index 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(log N)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

class Solution {
public:
    int transitionPoint(int arr[], int n) {
        int low = 0, high = n - 1;
        int ans = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] == 1) {
                ans = mid;
                high = mid - 1; // Look on left for first 1
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};

int main() {
    Solution sol;
    int arr[] = {0, 0, 0, 1, 1};
    cout << "Transition point: " << sol.transitionPoint(arr, 5) << " (Expected: 3)" << endl;
    return 0;
}