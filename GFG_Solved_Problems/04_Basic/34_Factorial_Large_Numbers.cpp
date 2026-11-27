/*
=============================================================================================
Problem Name : Factorial of a Number
GFG Problem ID : 703913 (Slug: factorial5739)
Category : Basic (Recursion / Math / Dynamic Programming)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek non-negative integer `n` diya gaya hai. Aapko uska Factorial (n!) calculate karna hai.
Formula: n! = n 	imes (n-1) 	imes (n-2) 	imes ... 	imes 1
Base cases: 0! = 1, 1! = 1.

Example:
- Input : n = 5
- Output : 120 (5 * 4 * 3 * 2 * 1)

---------------------------------------------------------------------------------------------
2. INTUITION & C++ TYPES
---------------------------------------------------------------------------------------------
Factorial bohot jaldi bada hota hai:
- 12! fits in standard 32-bit `int` (~4.79 * 10^8).
- 13! overflows 32-bit `int`!
- 20! fits in 64-bit `long long` (~2.43 * 10^18).
- N > 20 ke liye BigInteger / vector multiplication use karna padta hai.
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Arbitrary Precision with vector<int>:
   - Har index ek decimal digit (0-9) store karta hai reverse order mein.
2. Carry Propagation:
   - int prod = res[i] * x + carry; res[i] = prod % 10; carry = prod / 10;

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: N = 5
Initial: res = [1]
- Multiply 2: res = [2]
- Multiply 3: res = [6]
- Multiply 4: res = [4, 2] (24 in reverse)
- Multiply 5:
  * 4 * 5 = 20 -> res[0] = 0, carry = 2
  * 2 * 5 + 2 = 12 -> res[1] = 2, carry = 1
  * push carry 1 -> res = [0, 2, 1]
Reverse res -> [1, 2, 0] = 120. Correct!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N^2) - N multiplications, each taking digits proportional to N.
- Space Complexity : O(digits) - Vector size for storing digits (O(N log N)).
*/

#include <iostream>
using namespace std;

class Solution {
public:
    // Iterative approach with long long to handle up to N = 20
    long long int factorial(int n) {
        long long int ans = 1;
        for (int i = 2; i <= n; i++) {
            ans *= i;
        }
        return ans;
    }
};

int main() {
    Solution sol;
    cout << "5! = " << sol.factorial(5) << endl;
    cout << "10! = " << sol.factorial(10) << endl;
    return 0;
}