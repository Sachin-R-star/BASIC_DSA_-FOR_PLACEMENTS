/*
=============================================================================================
Problem Name   : Perfect Numbers
GFG Problem ID : 700481 (Slug: perfect-numbers3608)
Category       : Easy (Math / Number Theory / Divisors)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
A number `N` is a Perfect Number if the sum of all its proper positive divisors
(excluding `N` itself) is exactly equal to `N`.
Return 1 if Perfect, else 0.

Example:
- Input  : N = 6 -> Output : 1  (Divisors of 6: 1, 2, 3 -> sum = 1 + 2 + 3 = 6)
- Input  : N = 10 -> Output : 0 (Divisors: 1, 2, 5 -> sum = 8 != 10)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Check 1 to N - 1 - O(N) Time)
- Bottleneck: When N = 10^12, linear loop takes days!

Approach 2: Optimal Divisor Pairs up to sqrt(N) (O(sqrt(N)) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Divisors hamesha pairs `(i, N / i)` mein aate hain!
  * Agar `i` divide karta hai `N` ko, toh `N / i` bhi divide karta hai!
  * Isliye sirf `i = 2` se `sqrt(N)` tak iterate karo:
    - If `N % i == 0`:
      * `sum += i;`
      * If `i != N / i`: `sum += N / i;`
  * Add 1 (since 1 divides all numbers).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `long long sum = 1;` handles large values of N up to 10^12.
2. Pair check `if (i != N / i)` prevents adding square root twice.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 28
sum = 1 (divisor 1)
- i = 2: 28 % 2 == 0 -> add 2 and 28/2=14. sum = 1 + 2 + 14 = 17
- i = 3: 28 % 3 != 0
- i = 4: 28 % 4 == 0 -> add 4 and 28/4=7. sum = 17 + 4 + 7 = 28
- i = 5: 5 * 5 = 25 <= 28
- i = 6: 6 * 6 = 36 > 28 (loop terminates).
sum = 28 == N (28) -> Output = 1.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(sqrt(N))
  * Space Complexity : O(1)''*/

#include <iostream>
using namespace std;

class Solution {
public:
    int isPerfectNumber(long long N) {
        if (N <= 1) return 0;
        long long sum = 1;

        for (long long i = 2; i * i <= N; i++) {
            if (N % i == 0) {
                sum += i;
                if (i * i != N) {
                    sum += N / i;
                }
            }
        }

        return (sum == N) ? 1 : 0;
    }
};

int main() {
    Solution solver;
    cout << "Is 6 perfect? " << solver.isPerfectNumber(6) << endl; // 1
    cout << "Is 28 perfect? " << solver.isPerfectNumber(28) << endl; // 1
    cout << "Is 10 perfect? " << solver.isPerfectNumber(10) << endl; // 0
    return 0;
}