/*
=============================================================================================
Problem Name : Function With Return Value
GFG Problem ID : 704407 (Slug: function-with-return-value)
Category : Basic (Language Fundamentals / Functions)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer `n` diya gaya hai. Ek function implement karo jo `n * 2` (n ka double)
return kare.

---------------------------------------------------------------------------------------------
2. INTUITION & STACK FRAME RETURN
---------------------------------------------------------------------------------------------
Function Return Mechanics:
- Jab function `return value;` execute karta hai, toh value CPU register (jaise x86-64 mein `RAX`)
  mein load hoti hai aur stack frame pop hokar calling function ko control wapas mil jata hai.
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Function Signature:
   - int functionName(int param);
   - Return type specify karta hai ki caller ko kis type ki value return hogi.
2. Return Statement:
   - return expression; caller ko control and value wapas deta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: n = 7
Call: returnValueFunction(7)
Expression: 7 * 2 = 14
Return value: 14 returned to main() and printed.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1) - Single multiplication and return.
- Space Complexity : O(1) - Call stack frame size is O(1).
*/

#include <iostream>
using namespace std;

class Solution {
public:
    int returnValueFunction(int n) {
        // Return 2 * n to the caller
        return n * 2;
    }
};

int main() {
    Solution sol;
    cout << "Double of 7: " << sol.returnValueFunction(7) << endl;
    return 0;
}