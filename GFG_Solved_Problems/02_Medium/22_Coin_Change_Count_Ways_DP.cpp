/*
=============================================================================================
Problem Name   : 22 Coin Change Count Ways DP
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given coins array and target sum, count number of distinct combinations to make the sum.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Unbounded Knapsack Combinations:
- `dp[j]` = number of ways to make sum `j`.
- `dp[0] = 1`.
- Outer loop over coins, inner loop forward `for j = coin to sum`:
  `dp[j] = dp[j] + dp[j - coin]`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Outer loop on coins guarantees combinations (not permutations).
2. Space optimized 1D array.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
sum = 4, coins = [1, 2, 3] -> Ways: {1,1,1,1}, {1,1,2}, {2,2}, {1,3} -> Total 4.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(sum * N)
Space Complexity: O(sum)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    long long int count(int coins[], int N, int sum) {
        vector<long long int> dp(sum + 1, 0);
        dp[0] = 1;

        for (int i = 0; i < N; i++) {
            for (int j = coins[i]; j <= sum; j++) {
                dp[j] += dp[j - coins[i]];
            }
        }
        return dp[sum];
    }
};

int main() {
    Solution sol;
    int coins[] = {1, 2, 3};
    cout << "Total ways to make sum 4: " << sol.count(coins, 3, 4) << " (Expected: 4)" << endl;
    return 0;
}