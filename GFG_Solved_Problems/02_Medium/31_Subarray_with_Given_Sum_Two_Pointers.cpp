/*
=============================================================================================
Problem Name   : 31 Subarray with Given Sum Two Pointers
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given array of non-negative integers and target sum `s`, find 1-based start and end indices of first subarray with sum `s`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Sliding Window (Two Pointers):
- `left = 0, currSum = 0`.
- For `right = 0` to `n - 1`:
  * `currSum += arr[right]`
  * While `currSum > s && left < right`: `currSum -= arr[left++]`
  * If `currSum == s`: return `{left + 1, right + 1}`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Non-negative values guarantee monotonic sliding window.
2. 1-based indexing output.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 2, 3, 7, 5], s = 12 -> [2, 3, 7] sums to 12 -> Return {2, 4}.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> subarraySum(vector<int> arr, int n, long long s) {
        int l = 0;
        long long currentSum = 0;

        for (int r = 0; r < n; r++) {
            currentSum += arr[r];

            while (currentSum > s && l < r) {
                currentSum -= arr[l];
                l++;
            }

            if (currentSum == s) {
                return {l + 1, r + 1}; // 1-based indexing
            }
        }
        return {-1};
    }
};

int main() {
    Solution sol;
    vector<int> arr = {1, 2, 3, 7, 5};
    auto res = sol.subarraySum(arr, 5, 12);
    cout << "Subarray indices for sum 12: " << res[0] << " to " << res[1] << " (Expected: 2 to 4)" << endl;
    return 0;
}