/*
=============================================================================================
Problem Name   : Find Nth Root of M
GFG Problem ID : 700445 (Slug: find-nth-root-of-m5843)
Category       : Medium (Binary Search on Answer / Math)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do positive integers `n` aur `m` diye gaye hain.
Aapko `m` ka `n`-th root find karna hai (yaani ek aisa integer `ans` jisme `ans^n == m`).
Agar aisa koi integer exist karta hai, toh `ans` return karo.
Agar koi perfect integer root exist nahi karta, toh `-1` return karo.

Examples:
- Input  : n = 2, m = 9  -> Output : 3  (3^2 = 9)
- Input  : n = 3, m = 9  -> Output : -1 (Koi integer nahi jiska cube 9 ho)
- Input  : n = 4, m = 16 -> Output : 2  (2^4 = 16)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Linear Scan - O(M^(1/n)) Time, O(1) Space)
- Logic:
  * i = 1, 2, 3... se check karo jab tak `i^n <= m`.
  * Agar `i^n == m` mil jaye, return `i`. Agar `i^n > m` ho jaye, return `-1`.
- Bottleneck:
  * Jab m bada ho (e.g. 10^9) aur n = 1 ho, toh linear search 10^9 operations lega aur TLE ho jayega!

Approach 2: Optimal Approach (Binary Search on Answer Range [1, M] - O(log M * n) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Answer hamesha range `[1, m]` ke andar monotonous (sorted) hota hai: `1^n < 2^n < 3^n < ... < m^n`.
  * Isliye hum answer space par Binary Search apply kar sakte hain!
  * Helper `checkPow(mid, n, m)`:
    - `mid^n` calculate karo step by step.
    - Agar kisi step par `ans > m` ho jaye, turant return 2 (Greater than m) kar do taaki `long long` overflow na ho!
    - Agar exact `ans == m`, return 1.
    - Agar `ans < m`, return 0.
  * Search Logic:
    - If status == 1 : exact root mil gaya -> return `mid`!
    - If status == 0 : `mid^n < m` -> `low = mid + 1` (bada number try karo).
    - If status == 2 : `mid^n > m` -> `high = mid - 1` (chota number try karo).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Overflow Safe Exponentiation:
   - Direct `pow(mid, n)` floating point precision issues aur integer overflow deta hai.
   - Loop ke andar `if (ans > m) return 2;` checks prevent `long long` overflow.
2. Binary Search Mid Formula:
   - `int mid = low + (high - low) / 2;` prevents integer overflow during index addition.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: n = 3, m = 27
low = 1, high = 27
- Iteration 1:
  mid = 1 + (27 - 1) / 2 = 14
  checkPow(14, 3, 27): 14 * 14 = 196 > 27 -> status = 2.
  high = 14 - 1 = 13.
- Iteration 2:
  mid = 1 + (13 - 1) / 2 = 7
  checkPow(7, 3, 27): 7 * 7 = 49 > 27 -> status = 2.
  high = 7 - 1 = 6.
- Iteration 3:
  mid = 1 + (6 - 1) / 2 = 3
  checkPow(3, 3, 27): 3 * 3 * 3 = 27 == 27 -> status = 1!
Exact match found! Return 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(M^(1/n) * n), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(n * log m) - Binary search takes O(log m) iterations, each doing at most n multiplications.
  * Space Complexity : O(1) - Strictly constant auxiliary space.''*/

#include <iostream>
using namespace std;

class Solution {
    int checkPow(int mid, int n, int m) {
        long long ans = 1;
        for (int i = 1; i <= n; i++) {
            ans *= mid;
            if (ans > m) return 2; // greater
        }
        if (ans == m) return 1; // equal
        return 0; // less
    }

public:
    int NthRoot(int n, int m) {
        int low = 1, high = m;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            int status = checkPow(mid, n, m);

            if (status == 1) return mid;
            else if (status == 0) low = mid + 1;
            else high = mid - 1;
        }

        return -1;
    }
};

int main() {
    Solution solver;
    cout << "2nd root of 9: " << solver.NthRoot(2, 9) << endl; // 3
    cout << "3rd root of 9: " << solver.NthRoot(3, 9) << endl; // -1
    cout << "3rd root of 27: " << solver.NthRoot(3, 27) << endl;// 3
    return 0;
}