/*
=============================================================================================
Problem Name   : 15 Nth Fibonacci Number
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Find the N-th Fibonacci number modulo 10^9 + 7 (F(1)=1, F(2)=1, F(3)=2...).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Iterative Space-Optimized DP:
- `prev2 = 0`, `prev1 = 1`.
- Loop `i` from 2 to `n`:
  `curr = (prev1 + prev2) % MOD; prev2 = prev1; prev1 = curr;`
- Return `prev1`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Constant space rolling variables.
2. Modulo arithmetic to prevent overflow.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
n = 5: F(1)=1, F(2)=1, F(3)=2, F(4)=3, F(5)=5.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int nthFibonacci(int n) {
        if (n <= 1) return n;
        long long MOD = 1000000007;

        long long prev2 = 0, prev1 = 1, curr = 0;
        for (int i = 2; i <= n; i++) {
            curr = (prev1 + prev2) % MOD;
            prev2 = prev1;
            prev1 = curr;
        }
        return curr;
    }
};

int main() {
    Solution sol;
    cout << "5th Fibonacci: " << sol.nthFibonacci(5) << " (Expected: 5)" << endl;
    return 0;
}