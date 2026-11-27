/*
=============================================================================================
Problem Name   : 60 Sum of Natural Numbers
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given integer `n`, find the sum of first `n` natural numbers modulo 10^9 + 7.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Gauss Formula:
  `Sum = (n * (n + 1)) / 2`
Bade numbers ke liye modular arithmetic apply karo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 64-bit integer `long long` cast to avoid multiplication overflow.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
n = 5 -> (5 * 6) / 2 = 15.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

class Solution {
public:
    int sumOfNatNums(int n) {
        long long MOD = 1000000007;
        long long N = n;
        long long sum = ((N * (N + 1)) / 2) % MOD;
        return (int)sum;
    }
};

int main() {
    Solution sol;
    cout << "Sum(6) = " << sol.sumOfNatNums(6) << endl;
    return 0;
}