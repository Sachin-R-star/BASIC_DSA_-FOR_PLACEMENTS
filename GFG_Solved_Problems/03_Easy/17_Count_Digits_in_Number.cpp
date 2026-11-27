/*
=============================================================================================
Problem Name   : Count Digits in a Number
GFG Problem ID : 700468 (Slug: count-digits)
Category       : Easy (Math / Modulo Arithmetic)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer `N` diya gaya hai.
`N` ke un digits ko count karo jo `N` ko completely divide karte hain (`N % digit == 0`).

Example:
- Input  : N = 12 -> Output : 2  (1 divides 12, 2 divides 12)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Optimal Modulo Extraction (O(log10 N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Number ko safe copy karo: `temp = N`.
  * Loop: `while (temp > 0)`:
    - Extract last digit: `int d = temp % 10;`
    - Check divisibility: `if (d != 0 && N % d == 0) count++;`
    - Peel digit: `temp /= 10;`
  * Return `count`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Zero Check: `d != 0` prevents runtime division by zero exception.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 23
temp = 23, count = 0
- d = 3: 23 % 3 != 0 -> count = 0. temp = 2
- d = 2: 23 % 2 != 0 -> count = 0. temp = 0
Output = 0.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(log10 N) - Equal to number of digits.
- Space Complexity : O(1) - Constant memory.''*/

#include <iostream>
using namespace std;

class Solution {
public:
    int evenlyDivides(int N) {
        int temp = N;
        int count = 0;
        while (temp > 0) {
            int rem = temp % 10;
            if (rem != 0 && N % rem == 0) {
                count++;
            }
            temp /= 10;
        }
        return count;
    }
};

int main() {
    Solution solver;
    cout << "Digits in 12 dividing 12: " << solver.evenlyDivides(12) << endl;
    return 0;
}