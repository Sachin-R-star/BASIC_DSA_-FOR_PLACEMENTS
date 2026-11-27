/*
=============================================================================================
Problem Name   : Count Number of Hops
GFG Problem ID : 700436 (Slug: count-number-of-hops-1587115620)
Category       : Easy (Dynamic Programming / Tribonacci / Space Optimization)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Ek frog stair 0 par khada hai aur use stair `N` tak pahunchna hai.
Frog ek baar mein ya toh 1 STEP, 2 STEPS, ya 3 STEPS ki jump (hop) laga sakta hai.
Stair N tak pahunchne ke TOTAL WAYS count karo. Modulo (10^9 + 7) return karo.

Example:
- Input  : N = 4 -> Output : 7
  Ways: (1,1,1,1), (1,1,2), (1,2,1), (2,1,1), (2,2), (1,3), (3,1)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Recursion - O(3^N) Time)
- Logic: `ways(n) = ways(n - 1) + ways(n - 2) + ways(n - 3)`.
- Bottleneck:
  * 3 branches per step -> O(3^N) exponential time complexity, TLE for N > 30!

Approach 2: Optimal Approach (Tribonacci DP with 3 Variables - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Stair N par sirf teen stairs se aaya ja sakta hai:
    - (N - 1) se 1-step jump
    - (N - 2) se 2-step jump
    - (N - 3) se 3-step jump
  * State: `dp[i] = dp[i-1] + dp[i-2] + dp[i-3]`.
  * Space Optimization: Hume sirf pichle 3 steps ki zaroorat hai: `a = 1` (step 1), `b = 2` (step 2), `c = 4` (step 3).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Three Variable Rolling Shift:
   `curr = (a + b + c) % MOD; a = b; b = c; c = curr;`
2. Modulo Arithmetic prevents integer overflow.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 4, MOD = 1e9 + 7
Base: a = 1 (step 1), b = 2 (step 2), c = 4 (step 3)
- i = 4:
  curr = (a + b + c) = (1 + 2 + 4) = 7
Output = 7.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(3^N), Space: O(N)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Single loop from 4 to N.
  * Space Complexity : O(1) - Constant auxiliary space (3 scalar variables).''*/

#include <iostream>
using namespace std;

class Solution {
    const int MOD = 1e9 + 7;
public:
    long long countWays(int n) {
        if (n <= 1) return 1;
        if (n == 2) return 2;

        long long a = 1, b = 1, c = 2;

        for (int i = 3; i <= n; i++) {
            long long d = (a + b + c) % MOD;
            a = b;
            b = c;
            c = d;
        }

        return c;
    }
};

int main() {
    Solution solver;
    cout << "Ways for 4 steps: " << solver.countWays(4) << endl; // 7
    cout << "Ways for 10 steps: " << solver.countWays(10) << endl;
    return 0;
}