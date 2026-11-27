/*
=============================================================================================
Problem Name   : Armstrong Numbers
GFG Problem ID : 700480 (Slug: armstrong-numbers2727)
Category       : Easy (Math / Modulo Arithmetic)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
A 3-digit number `n` is an Armstrong number if the sum of cubes of its digits equals `n` itself!
`d1^3 + d2^3 + d3^3 == n`.
Return "Yes" if Armstrong, else "No".

Example:
- Input  : n = 153 -> Output : "Yes"  (1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153)
- Input  : n = 371 -> Output : "Yes"  (27 + 343 + 1 = 371)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Digit Peeling and Summation [CODE ME YAHI USE KIYA HAI]:
- `temp = n; sum = 0;`
- While `temp > 0`:
  * `d = temp % 10;`
  * `sum += d * d * d;`
  * `temp /= 10;`
- If `sum == n` return "Yes", else "No".

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Direct multiplication `d * d * d` is faster and avoids float precision of `pow(d, 3)`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
n = 153
- d = 3: 3^3 = 27 -> sum = 27
- d = 5: 5^3 = 125 -> sum = 27 + 125 = 152
- d = 1: 1^3 = 1 -> sum = 152 + 1 = 153 == 153 -> "Yes"!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1) - Exactly 3 digits.
- Space Complexity : O(1)''*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string armstrongNumber(int n) {
        int temp = n;
        int sum = 0;
        while (temp > 0) {
            int d = temp % 10;
            sum += (d * d * d);
            temp /= 10;
        }
        return (sum == n) ? "true" : "false";
    }
};

int main() {
    Solution solver;
    cout << "Is 153 Armstrong? " << solver.armstrongNumber(153) << endl; // true
    cout << "Is 372 Armstrong? " << solver.armstrongNumber(372) << endl; // false
    return 0;
}