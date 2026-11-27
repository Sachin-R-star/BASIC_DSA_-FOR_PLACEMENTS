/*
=============================================================================================
Problem Name   : 19 Maximize The Cut Segments DP
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a line segment of length `n` and cut lengths `x, y, z`. Maximize the number of cut segments.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Unbounded Knapsack DP:
- `dp[i]` = max segments for length `i`.
- Base case: `dp[0] = 0`, all other `dp[i] = -1`.
- For `i` from 1 to `n`:
  * If `i >= x && dp[i - x] != -1`: `dp[i] = max(dp[i], 1 + dp[i - x])`
  * Same for `y` and `z`.
- If `dp[n] == -1` return 0, else return `dp[n]`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Dynamic programming state transition.
2. Sentinel -1 handles unreachable lengths.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
n = 4, cuts = {2, 1, 1} -> Cut four 1s -> Max segments = 4.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maximizeTheCuts(int n, int x, int y, int z) {
        vector<int> dp(n + 1, -1);
        dp[0] = 0; // Length 0 requires 0 cuts

        for (int i = 1; i <= n; i++) {
            if (i >= x && dp[i - x] != -1) dp[i] = max(dp[i], dp[i - x] + 1);
            if (i >= y && dp[i - y] != -1) dp[i] = max(dp[i], dp[i - y] + 1);
            if (i >= z && dp[i - z] != -1) dp[i] = max(dp[i], dp[i - z] + 1);
        }

        return dp[n] == -1 ? 0 : dp[n];
    }
};

int main() {
    Solution sol;
    cout << "Max cuts (n=4, x=2, y=1, z=1): " << sol.maximizeTheCuts(4, 2, 1, 1) << " (Expected: 4)" << endl;
    return 0;
}