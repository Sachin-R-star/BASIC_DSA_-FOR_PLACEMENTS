/*
=============================================================================================
Problem Name   : Reach a Given Score
GFG Problem ID : 700164 (Slug: reach-a-given-score-1587115621)
Category       : Easy (Dynamic Programming / Coin Change Combinations)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Ek game mein player sirf 3 points scoring moves se score kar sakta hai:
- 3 points
- 5 points
- 10 points
Given score `n`, find total number of DISTINCT COMBINATIONS to reach exactly score `n`.
Note: Order does not matter (e.g. 3 + 5 aur 5 + 3 same combination hain).

Example:
- Input  : n = 20 -> Output : 4
  Combinations: (10, 10), (5, 5, 10), (5, 5, 5, 5), (3, 3, 3, 3, 3, 5 - invalid), (10, 5, 5)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Recursion - O(3^N) Time)
- Logic: Try adding 3, 5, 10 at each step. Causes massive duplicate combinations.

Approach 2: Optimal Approach (Coin Change DP by Score Moves - O(N) Time, O(N) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Order matter nahi karta, isliye hum har point type (3, 5, 10) ko INDEPENDENTLY loop mein consider karenge!
- Algorithm:
  1. `vector<long long> dp(n + 1, 0); dp[0] = 1;`
  2. For move 3 : `for (int i = 3; i <= n; i++) dp[i] += dp[i - 3];`
  3. For move 5 : `for (int i = 5; i <= n; i++) dp[i] += dp[i - 5];`
  4. For move 10: `for (int i = 10; i <= n; i++) dp[i] += dp[i - 10];`
  5. Return `dp[n]`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Outer Loop over Coin Values: Ensures strictly unique combinations (no permutations like 3+5 vs 5+3).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
n = 8
dp of size 9: dp[0] = 1
- Pass with 3: dp[3] += dp[0]=1, dp[6] += dp[3]=1
- Pass with 5: dp[5] += dp[0]=1, dp[8] += dp[3]=1
- Pass with 10: no update (10 > 8)
Result for n = 8: dp[8] = 1 (Combination: 3 + 5 = 8).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(3^N), Space: O(N)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Three linear passes from move_val to N.
  * Space Complexity : O(N) - 1D DP array of size N + 1.''*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    long long count(long long n) {
        vector<long long> dp(n + 1, 0);
        dp[0] = 1;

        for (int i = 3; i <= n; i++) dp[i] += dp[i - 3];
        for (int i = 5; i <= n; i++) dp[i] += dp[i - 5];
        for (int i = 10; i <= n; i++) dp[i] += dp[i - 10];

        return dp[n];
    }
};

int main() {
    Solution solver;
    cout << "Ways to reach 20: " << solver.count(20) << endl; // 4
    cout << "Ways to reach 13: " << solver.count(13) << endl; // 2
    return 0;
}