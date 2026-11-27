/*
=============================================================================================
Problem Name   : Pow(x, n) - Binary Exponentiation
GFG Problem ID : 700189 (Slug: power-of-numbers-1587115620)
Category       : Medium (Math / Binary Exponentiation / Divide & Conquer)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a base `x` and an exponent `n`, calculate `x^n` in O(log n) time.
Modulo operations (10^9 + 7) aur negative powers ko efficiently handle karna.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Binary Exponentiation (O(log N)):
- Agar `n` even hai: `x^n = (x^2)^(n / 2)`. Example: `2^10 = (2^2)^5 = 4^5`.
- Agar `n` odd hai : `x^n = x * x^(n - 1)`. Example: `4^5 = 4 * 4^4 = 4 * (16)^2`.
- Is trick se power har step par aadhi hoti rehti hai, jisse O(N) linear loops ki jagah O(log N) multiplications lagte hain!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Bitwise Odd Check: `if (n & 1)` checks if exponent is odd.
2. Bitwise Right Shift: `n >>= 1` divides exponent by 2.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Calculate 2^10:
- n = 10 (even): base = 2 * 2 = 4, n = 5
- n = 5 (odd)  : ans = ans * 4 = 4, base = 4 * 4 = 16, n = 2
- n = 2 (even) : base = 16 * 16 = 256, n = 1
- n = 1 (odd)  : ans = 4 * 256 = 1024, n = 0
Result: 1024 in 4 steps instead of 10!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(log N) - Exponent halves in each iteration.
- Space Complexity : O(1) - Iterative approach takes constant memory.''*/

#include <iostream>
using namespace std;

class Solution {
public:
    double power(double b, int e) {
        long long exp = e;
        if (exp < 0) {
            b = 1.0 / b;
            exp = -exp;
        }

        double ans = 1.0;
        while (exp > 0) {
            if (exp % 2 == 1) {
                ans *= b;
            }
            b *= b;
            exp /= 2;
        }
        return ans;
    }
};

int main() {
    Solution sol;
    cout << "2^10 = " << sol.power(2.0, 10) << " (Expected: 1024)" << endl;
    cout << "2^-2 = " << sol.power(2.0, -2) << " (Expected: 0.25)" << endl;
    return 0;
}