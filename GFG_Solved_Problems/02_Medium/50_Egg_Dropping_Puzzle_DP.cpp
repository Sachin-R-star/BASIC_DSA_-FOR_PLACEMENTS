/*
=============================================================================================
Problem Name   : Egg Dropping Puzzle
GFG Problem ID : 700431 (Slug: egg-dropping-puzzle-1587115620)
Category       : Medium (Dynamic Programming / Minimax / Binary Search DP)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko `n` identical eggs aur `k` floors ki ek building di gayi hai.
Ek threshold floor `f` (0 <= f <= k) exist karta hai jahan se egg girane par wo toot jata hai,
aur usse neeche ke kisi bhi floor se girane par egg nahi tootega.
Aapko WORST-CASE scenarios ko consider karte hue MINIMUM ATTEMPTS (egg drops) find karne hain
jisse threshold floor pakka pata chal sake.

Examples:
- Input  : n = 1, k = 2
  Output : 2  (1 egg hai toh neeche se ek-ek karke drop karna padega -> worst case 2 drops)
- Input  : n = 2, k = 10
  Output : 4

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
DP Minimax Strategy:
- Agar hum floor `x` (1 <= x <= f) se egg drop karte hain, 2 outcomes ho sakte hain:
  1. Egg tootta hai:
     - Ab hamare paas `(n - 1)` eggs bache, aur hume floor 1 se `(x - 1)` tak check karna hai.
     - Subproblem: `dp[n - 1][x - 1]`.
  2. Egg nahi tootta hai:
     - Hamare paas abhi bhi `n` eggs hain, aur hume floor `(x + 1)` se `k` tak (total `k - x` floors) check karna hai.
     - Subproblem: `dp[n][k - x]`.
- Worst Case at floor x: `1 + max(dp[n - 1][x - 1], dp[n][k - x])`.
- Optimal Choice across all possible drop floors x:
  `dp[n][k] = min( 1 + max(dp[n - 1][x - 1], dp[n][k - x]) ) for x = 1 to k`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 2D DP Table:
   - `vector<vector<int>> dp(n + 1, vector<int>(k + 1, 0));`
2. Base Cases:
   - 0 floors -> 0 attempts.
   - 1 floor  -> 1 attempt.
   - 1 egg    -> f attempts (linear search from bottom to top).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
n = 2 eggs, k = 4 floors
- For floor 1: 1 + max(dp[1][0], dp[2][3]) = 1 + max(0, 2) = 3
- For floor 2: 1 + max(dp[1][1], dp[2][2]) = 1 + max(1, 2) = 3
- For floor 3: 1 + max(dp[1][2], dp[2][1]) = 1 + max(2, 1) = 3
Min attempts = 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N * K^2) standard DP (can be optimized to O(N * K log K) with binary search).
- Space Complexity : O(N * K) - 2D state matrix.''*/

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

class Solution {
public:
    int eggDrop(int n, int k) {
        // dp[e][f] = min attempts with e eggs and f floors
        vector<vector<int>> dp(n + 1, vector<int>(k + 1, 0));

        // 1 egg -> f floors
        for (int f = 1; f <= k; f++) dp[1][f] = f;

        // 0 or 1 floor
        for (int e = 1; e <= n; e++) {
            dp[e][0] = 0;
            dp[e][1] = 1;
        }

        for (int e = 2; e <= n; e++) {
            for (int f = 2; f <= k; f++) {
                dp[e][f] = INT_MAX;
                for (int x = 1; x <= f; x++) {
                    int res = 1 + max(dp[e - 1][x - 1], // Egg breaks
                                      dp[e][f - x]); // Egg survives
                    dp[e][f] = min(dp[e][f], res);
                }
            }
        }
        return dp[n][k];
    }
};

int main() {
    Solution sol;
    cout << "Min attempts (2 eggs, 10 floors): " << sol.eggDrop(2, 10) << " (Expected: 4)" << endl;
    return 0;
}