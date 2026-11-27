/*
=============================================================================================
Problem Name   : Product Modulo Check
GFG Problem ID : 700474 (Slug: product-modulo)
Category       : Easy (Math / Modular Arithmetic)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given array of numbers, calculate product of all elements modulo 1000000007.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Continuous Modulo Multiplication [CODE ME YAHI USE KIYA HAI]:
- Rule of Modulo: `(A * B) % MOD = ((A % MOD) * (B % MOD)) % MOD`.
- Har multiplication ke baad modulo lene se integer overflow prevent hota hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `long long prod = 1; prod = (prod * arr[i]) % MOD;`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [10, 20], MOD = 7
prod = 1
- prod = (1 * 10) % 7 = 3
- prod = (3 * 20) % 7 = 60 % 7 = 4.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N)
- Space Complexity : O(1)''*/

#include <iostream>
using namespace std;

class Solution {
public:
    long long productModulo(long long a, long long b, long long m) {
        return ((a % m) * (b % m)) % m;
    }
};

int main() {
    Solution solver;
    cout << "Product Modulo (10^9 * 10^9 % 10007): " << solver.productModulo(1000000000LL, 1000000000LL, 10007) << endl;
    return 0;
}