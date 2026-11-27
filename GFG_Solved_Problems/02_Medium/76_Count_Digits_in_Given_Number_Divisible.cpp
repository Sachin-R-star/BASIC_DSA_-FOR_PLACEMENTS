/*
=============================================================================================
Problem Name   : Count Digits Divisible in Number
GFG Problem ID : 700440 (Slug: count-digits5716)
Category       : Medium (Math / Modulo Arithmetic / Simulation)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer `N` diya gaya hai.
`N` ke un sabhi digits ko count karo jo `N` ko COMPLETELY DIVIDE karte hain (i.e. `N % digit == 0`).
Note: Agar digit 0 hai, toh use skip karna hai (kyunki division by zero undefined hota hai).

Example:
- Input  : N = 12
- Output : 2  (Digits: 1 divides 12 (12%1=0), 2 divides 12 (12%2=0) -> count = 2)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (String Conversion - O(log10 N) Time, O(log10 N) Space)
- Logic:
  * `N` ko string mein convert karo (`to_string(N)`).
  * Har character ko iterate karke digit banao aur divisibility check karo.
- Bottleneck:
  * String heap allocation aur parsing overhead unnecessary memory use karta hai.

Approach 2: Optimal Approach (Modulo Arithmetic Extraction - O(log10 N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Original number ko safe rakho `orig = N`.
  * `temp = N` ke units digit ko `temp % 10` se extract karo aur `temp /= 10` se number ko chota karo.
  * Zero Check: `if (digit != 0 && orig % digit == 0) count++;`
  * Ye bina kisi extra memory ke hardware integer arithmetic par O(1) auxiliary space me execute hota hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. While Loop Digit Peeling: `while (temp > 0) { int d = temp % 10; temp /= 10; }`
2. Division-by-Zero Guard: `d != 0` check avoids floating point / runtime exception.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: N = 24
orig = 24, temp = 24, count = 0
- Iteration 1:
  d = 24 % 10 = 4. d != 0 and 24 % 4 == 0 -> count = 1. temp = 24 / 10 = 2.
- Iteration 2:
  d = 2 % 10 = 2. d != 0 and 24 % 2 == 0 -> count = 2. temp = 2 / 10 = 0.
Loop ends. Output = 2.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(log10 N), Space: O(log10 N)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(log10 N) - Loop runs number of decimal digits times.
  * Space Complexity : O(1) - Strictly constant space.''*/

#include <iostream>
using namespace std;

class Solution {
public:
    int evenlyDivides(int N) {
        int temp = N;
        int count = 0;

        while (temp > 0) {
            int digit = temp % 10;
            if (digit != 0 && (N % digit == 0)) {
                count++;
            }
            temp /= 10;
        }

        return count;
    }
};

int main() {
    Solution solver;
    int N = 12;
    cout << "Digits in 12 dividing 12: " << solver.evenlyDivides(N) << endl; // 1 and 2 both divide -> 2
    N = 23;
    cout << "Digits in 23 dividing 23: " << solver.evenlyDivides(N) << endl; // Neither divides -> 0
    return 0;
}