/*
=============================================================================================
Problem Name   : Power of Numbers (Modular Exponentiation)
GFG Problem ID : 700189 (Slug: power-of-numbers-1587115620)
Category       : Medium (Math / Binary Exponentiation / Modular Arithmetic)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek number `N` aur uska reverse number `R` diya gaya hai.
Aapko `N^R` calculate karna hai.
Kyunki result bohot bada ho sakta hai, isliye answer ko modulo (10^9 + 7) karke return karo.

Example:
- Input  : N = 2, R = 10
- Output : 1024 (2^10 = 1024)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Linear Multiplication Loop - O(R) Time)
- Logic:
  * `long long ans = 1;`
  * R baar loop chalao: `ans = (ans * N) % MOD;`
- Bottleneck:
  * R ki value up to 10^9 ho sakti hai. 10^9 loop iterations 1 second time limit exceed kar degi (TLE)!

Approach 2: Optimal Approach (Binary Exponentiation - O(log R) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Exponent R ko binary bits ke form mein express karo.
  * Har iteration mein power ko aadhi karo:
    - Agar R ODD hai: `ans = (ans * base) % MOD; R = R - 1;`
    - Agar R EVEN hai: `base = (base * base) % MOD; R = R / 2;`
  * Isse 10^9 operations sirf ~30 multiplications mein resolve ho jate hain!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Modulo Constant: `const int MOD = 1000000007;` (or `1e9 + 7`).
2. Long Long Type Casting:
   - `(base * base) % MOD` mein base `long long` hona must hai, varna 32-bit int overflow ho jayega.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 3, R = 5, MOD = 1000000007
ans = 1, base = 3
- Step 1: R = 5 (odd)  -> ans = (1 * 3) % MOD = 3, base = (3 * 3) = 9, R = 2
- Step 2: R = 2 (even) -> base = (9 * 9) = 81, R = 1
- Step 3: R = 1 (odd)  -> ans = (3 * 81) % MOD = 243, R = 0
Loop ends. Output = 243. (3^5 = 243).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(R), Space: O(1) (TLE when R = 10^9)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(log R) - Number of bits in R (at most 32 iterations).
  * Space Complexity : O(1) - Constant auxiliary space.''*/

#include <iostream>
using namespace std;

class Solution {
    const long long MOD = 1e9 + 7;
public:
    long long power(int N, int R) {
        long long base = N % MOD;
        long long exp = R;
        long long res = 1;

        while (exp > 0) {
            if (exp % 2 == 1) {
                res = (res * base) % MOD;
            }
            base = (base * base) % MOD;
            exp /= 2;
        }

        return res;
    }
};

int main() {
    Solution solver;
    cout << "2^2 % MOD = " << solver.power(2, 2) << endl;
    cout << "12^21 % MOD = " << solver.power(12, 21) << endl;
    return 0;
}