/*
=============================================================================================
Problem Name   : 24 Subset Sum Problem DP
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given array `arr[]` and target `sum`, determine if there exists a subset whose sum equals `sum`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
0/1 Knapsack Boolean DP:
- `vector<bool> dp(sum + 1, false); dp[0] = true;`
- For each number `num` in array:
  * `for j = sum down to num`: `dp[j] = dp[j] || dp[j - num]`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Backward traversal prevents using an element multiple times.
2. Boolean OR state transition.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [3, 34, 4, 12, 5, 2], sum = 9 -> {4, 5} sums to 9 -> True.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N * sum)
Space Complexity: O(sum)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool isSubsetSum(vector<int> arr, int sum) {
        int n = arr.size();
        vector<bool> dp(sum + 1, false);
        dp[0] = true;

        for (int i = 0; i < n; i++) {
            for (int j = sum; j >= arr[i]; j--) {
                dp[j] = dp[j] || dp[j - arr[i]];
            }
        }
        return dp[sum];
    }
};

int main() {
    Solution sol;
    vector<int> arr = {3, 34, 4, 12, 5, 2};
    cout << "Subset with sum 9 exists? " << (sol.isSubsetSum(arr, 9) ? "Yes" : "No") << " (Expected: Yes)" << endl;
    return 0;
}