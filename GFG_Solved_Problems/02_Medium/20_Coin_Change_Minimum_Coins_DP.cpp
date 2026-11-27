/*
=============================================================================================
Problem Name   : 20 Coin Change Minimum Coins DP
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given value `V` and coins array `coins[]`, find minimum number of coins to make change for `V`. If not possible, return -1.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
1D Bottom-Up DP:
- `dp[v]` = min coins for value `v`.
- Initialize `dp[0] = 0`, others `INT_MAX`.
- For each coin `c`:
  * For `v = c` to `V`:
    If `dp[v - c] != INT_MAX`: `dp[v] = min(dp[v], 1 + dp[v - c])`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Unbounded knapsack minimization.
2. INT_MAX sentinel for impossible amounts.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
V = 30, coins = [25, 10, 5] -> 25 + 5 -> 2 coins.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(V * N)
Space Complexity: O(V)
*/

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minCoins(vector<int> &coins, int M, int V) {
        vector<int> dp(V + 1, INT_MAX);
        dp[0] = 0;

        for (int coin : coins) {
            for (int i = coin; i <= V; i++) {
                if (dp[i - coin] != INT_MAX) {
                    dp[i] = min(dp[i], dp[i - coin] + 1);
                }
            }
        }

        return dp[V] == INT_MAX ? -1 : dp[V];
    }
};

int main() {
    Solution sol;
    vector<int> coins = {25, 10, 5};
    cout << "Min coins for 30: " << sol.minCoins(coins, 3, 30) << " (Expected: 2 [25 + 5])" << endl;
    return 0;
}