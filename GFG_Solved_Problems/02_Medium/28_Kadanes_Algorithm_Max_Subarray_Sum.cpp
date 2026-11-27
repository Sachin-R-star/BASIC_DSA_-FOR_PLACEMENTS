/*
=============================================================================================
Problem Name   : 28 Kadanes Algorithm Max Subarray Sum
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Find maximum sum of contiguous subarray in array of positive and negative numbers.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Kadane's Algorithm:
- `currSum = 0, maxSum = INT_MIN`.
- For each `x` in array:
  * `currSum += x`
  * `maxSum = max(maxSum, currSum)`
  * If `currSum < 0`: reset `currSum = 0` (discard negative prefix).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Local vs global maximum.
2. Handles all negative numbers correctly.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [-2, 1, -3, 4, -1, 2, 1, -5, 4] -> Subarray [4, -1, 2, 1] sum = 6.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    long long maxSubarraySum(int arr[], int n) {
        long long maxSum = arr[0];
        long long currSum = 0;

        for (int i = 0; i < n; i++) {
            currSum += arr[i];
            maxSum = max(maxSum, currSum);
            if (currSum < 0) {
                currSum = 0; // Reset on negative prefix
            }
        }
        return maxSum;
    }
};

int main() {
    Solution sol;
    int arr[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout << "Max Subarray Sum: " << sol.maxSubarraySum(arr, 9) << " (Expected: 6)" << endl;
    return 0;
}