/*
=============================================================================================
Problem Name   : Handshakes
GFG Problem ID : 700442 (Slug: handshakes1303)
Category       : Medium (Dynamic Programming / Catalan Numbers / Combinatorics)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Ek round table ke charon taraf `N` log baithe hain (N hamesha even hota hai).
Har person kisi ek person ke saath handshake karega (total N/2 handshakes).
Condition: Koi bhi do handshakes aapas mein CROSS nahi hone chahiye!
Total number of NON-CROSSING HANDSHAKE COMBINATIONS find karo.

Example:
- Input  : N = 4 -> Output : 2
- Input  : N = 2 -> Output : 1

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Recursive Backtracking - O(4^(N/2)))
- Logic:
  * Har person ke valid non-crossing partners try karo aur partitions par recurse karo.
- Bottleneck:
  * Exponential time complexity due to redundant subproblem calculation.

Approach 2: Optimal Approach (Catalan Number Dynamic Programming - O((N/2)^2) Time, O(N/2) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Let pairs `k = N / 2`.
  * Agar Person 1 kisi Person `2 * i` ke saath handshake karta hai:
    - Handshake table ko do independent parts mein divide kar deta hai:
      1. Ek side par `2 * (i - 1)` log bachte hain (ways = `dp[i - 1]`).
      2. Doosri side par `2 * (k - i)` log bachte hain (ways = `dp[k - i]`).
    - Total ways = `sum(dp[i - 1] * dp[k - i]) for i = 1 to k`.
  * Ye EXACTLY CATALAN NUMBER `C(N / 2)` ki definition hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 1D DP Array: `vector<int> dp(k + 1, 0); dp[0] = 1;`
2. Convolution Loop: `for (int j = 0; j < i; j++) dp[i] += dp[j] * dp[i - 1 - j];`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 4 -> pairs k = 2
dp[0] = 1 (base)
- i = 1 (1 pair, 2 people): dp[1] = dp[0] * dp[0] = 1 * 1 = 1
- i = 2 (2 pairs, 4 people):
  * j = 0: dp[0] * dp[1] = 1 * 1 = 1
  * j = 1: dp[1] * dp[0] = 1 * 1 = 1
  dp[2] = 1 + 1 = 2
Output = 2.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(4^(N/2)), Space: O(N)
- Optimal Approach (Used in Code):
  * Time Complexity  : O((N/2)^2) - Two nested loops up to N/2.
  * Space Complexity : O(N/2) - 1D DP array.''*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int count(int N) {
        if (N % 2 != 0) return 0;
        int n = N / 2;

        vector<int> dp(n + 1, 0);
        dp[0] = 1; // 0 pairs = 1 base way

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                dp[i] += dp[j] * dp[i - 1 - j];
            }
        }

        return dp[n];
    }
};

int main() {
    Solution solver;
    cout << "Handshakes for N=2: " << solver.count(2) << endl;
    cout << "Handshakes for N=4: " << solver.count(4) << endl;
    cout << "Handshakes for N=8: " << solver.count(8) << endl;
    return 0;
}