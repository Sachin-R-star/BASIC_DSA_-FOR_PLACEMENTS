/*
=============================================================================================
Problem Name   : 26 01 Knapsack Problem DP
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given weights `wt[]` and values `val[]` of `n` items, and capacity `W`, find max value.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
0/1 Knapsack Backward 1D DP:
- `dp[w]` = max value with capacity `w`.
- For item `i`:
  * `for w = W down to wt[i]`: `dp[w] = max(dp[w], val[i] + dp[w - wt[i]])`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Backward loop ensures each item is used at most once.
2. O(W) space optimization.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
W = 4, wt = [4, 5, 1], val = [1, 2, 3] -> pick item 3 (wt 1) and item 1 (wt 4) -> 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N * W)
Space Complexity: O(W)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int knapSack(int W, int wt[], int val[], int n) {
        vector<int> dp(W + 1, 0);

        for (int i = 0; i < n; i++) {
            for (int w = W; w >= wt[i]; w--) {
                dp[w] = max(dp[w], val[i] + dp[w - wt[i]]);
            }
        }
        return dp[W];
    }
};

int main() {
    Solution sol;
    int val[] = {60, 100, 120};
    int wt[] = {10, 20, 30};
    cout << "Max Knapsack Value: " << sol.knapSack(50, wt, val, 3) << " (Expected: 220)" << endl;
    return 0;
}