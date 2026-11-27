/*
=============================================================================================
Problem Name   : Count Ways to Reach the Nth Stair
GFG Problem ID : 700444 (Slug: count-ways-to-reach-the-nth-stair-1587115620)
Category       : Medium (Dynamic Programming / Fibonacci Pattern)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko N stairs di gayi hain. Aap 0th stair par khade hain.
Aap har step par ya toh 1 STAIR chadh sakte hain ya 2 STAIRS chadh sakte hain.
N-th stair tak pahunchne ke TOTAL DISTINCT WAYS count karo.
Answer modulo (10^9 + 7) return karo.

Example:
- Input  : N = 4 -> Output : 5
  Ways: (1,1,1,1), (1,1,2), (1,2,1), (2,1,1), (2,2)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Recursion - O(2^N) Time)
- Logic: `ways(n) = ways(n - 1) + ways(n - 2)`.
- Bottleneck:
  * Repeated recursive calls create an exponential recursion tree of height N.

Approach 2: Optimal Approach (Fibonacci Sequence Space Optimization - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * N-th stair par pahunchne ke sirf do raste hain:
    1. (N - 1)th stair se 1 step jump.
    2. (N - 2)th stair se 2 step jump.
  * `ways(N) = ways(N - 1) + ways(N - 2)`.
  * Ye EXACTLY Fibonacci sequence hai!
  * O(1) memory: Sirf do variables `prev1 = 1` aur `prev2 = 1` maintain karo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Constant Space Iteration: `curr = (prev1 + prev2) % MOD; prev2 = prev1; prev1 = curr;`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 4
prev2 = 1 (step 0), prev1 = 1 (step 1)
- i = 2: curr = 1 + 1 = 2 -> prev2 = 1, prev1 = 2
- i = 3: curr = 2 + 1 = 3 -> prev2 = 2, prev1 = 3
- i = 4: curr = 3 + 2 = 5 -> prev2 = 3, prev1 = 5
Result = 5.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(2^N), Space: O(N)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Loop runs from 2 to N.
  * Space Complexity : O(1) - Constant auxiliary space.''*/

#include <iostream>
using namespace std;

class Solution {
    const int MOD = 1e9 + 7;
public:
    int countWays(int n) {
        if (n <= 2) return n;

        int prev2 = 1;
        int prev1 = 2;

        for (int i = 3; i <= n; i++) {
            int curr = (prev1 + prev2) % MOD;
            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};

int main() {
    Solution solver;
    cout << "Ways to reach 4th stair: " << solver.countWays(4) << endl;
    cout << "Ways to reach 10th stair: " << solver.countWays(10) << endl;
    return 0;
}