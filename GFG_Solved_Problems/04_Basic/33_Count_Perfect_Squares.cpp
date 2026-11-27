/*
=============================================================================================
Problem Name : Count Squares / Perfect Squares Less Than N
GFG Problem ID : 704184 (Slug: count-squares3649)
Category : Basic (Math / Binary Search / Number Theory)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer `N` diya gaya hai. Aapko count karna hai ki kitne strictly PERFECT SQUARES
hain jo `N` se CHOTE (`< N`) hain.
(1, 4, 9, 16, 25, ... strictly less than N).

Example 1:
- N = 9
- Squares < 9: 1 (1^2), 4 (2^2) -> Total = 2.
- (Notice 9 include nahi hoga kyunki strictly less than pucha hai).

Example 2:
- N = 3
- Squares < 3: 1 -> Total = 1.

---------------------------------------------------------------------------------------------
2. INTUITION & MATHEMATICAL SHORTCUT (O(1) Formula)
---------------------------------------------------------------------------------------------
Mathematical Insight:
- Agar kisi number k ka square < N hai (k^2 < N), iska matlab k < sqrt(N).
- Agar N perfect square nahi hai (e.g. N = 10), toh sqrt(10) = 3.162. Iska floor = 3.
  Squares: 1^2, 2^2, 3^2 -> Count = 3!
- Agar N khud perfect square hai (e.g. N = 9), toh sqrt(9) = 3.
  Par hume STRICTLY LESS than 9 chahiye, yaani sirf 1^2 aur 2^2 (Count = 2).
- BEAUTIFUL FORMULA:
  `count = sqrt(N - 1)`!
  * For N = 9: sqrt(9 - 1) = sqrt(8) = 2. Perfect!
  * For N = 10: sqrt(10 - 1) = sqrt(9) = 3. Perfect!
  * For N = 16: sqrt(16 - 1) = sqrt(15) = 3. Perfect!
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. <cmath> sqrt():
   - sqrt(n) floating point square root return karta hai.
2. Floor Integer Conversion:
   - int(sqrt(n - 1)) strictly less than n wale maximum square ka root deta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: n = 9
Strictly less than 9 ke squares: 1 (1^2) aur 4 (2^2).
Formula: int(sqrt(9 - 1)) = int(sqrt(8)) = int(2.828) = 2.
Count = 2 (Numbers: 1, 4).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1) - Single hardware sqrt instruction.
- Space Complexity : O(1) - Constant auxiliary memory.
*/

#include <iostream>
#include <cmath>
using namespace std;

class Solution {
public:
    int countSquares(int n) {
        // [OPTIMAL O(1)]: sqrt(n - 1) handles the strictly less than condition automatically
        if (n <= 1) return 0;
        return (int)sqrt(n - 1);
    }
};

int main() {
    Solution sol;
    cout << "Squares < 9 : " << sol.countSquares(9) << " (Expected: 2)" << endl;
    cout << "Squares < 3 : " << sol.countSquares(3) << " (Expected: 1)" << endl;
    cout << "Squares < 16: " << sol.countSquares(16) << " (Expected: 3)" << endl;
    return 0;
}