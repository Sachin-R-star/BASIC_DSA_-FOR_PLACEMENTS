/*
=============================================================================================
Problem Name : Arithmetic Operators
GFG Problem ID : 704125 (Slug: arithmetic-operators)
Category : Basic (Language Fundamentals / Arithmetic)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do integers `p` aur `q` diye gaye hain.
Aapko unpar standard arithmetic operations perform karne hain:
1. Addition: `p + q`
2. Subtraction: `p - q`
3. Multiplication: `p * q`
4. Division: `p / q`
5. Modulo: `p % q`

---------------------------------------------------------------------------------------------
2. INTUITION & C++ ARITHMETIC RULES
---------------------------------------------------------------------------------------------
1. Integer Truncation in Division:
   - C++ mein agar dono operands integer hain, toh `7 / 2 = 3` hota hai (fractional part truncate ho jata hai).
   - Decimal result ke liye explicit type casting karni hoti hai: `(double)p / q`.
2. Division by Zero Runtime Exception:
   - `p / 0` ya `p % 0` program ko crash kar deta hai (`SIGFPE` - Arithmetic Exception).
   - Real-world production code mein `q != 0` check karna must hai.
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Arithmetic Operators (+, -, *, /, %):
   - Addition (+), Subtraction (-), Multiplication (*), Division (/), Modulo (%).
2. Integer Division Truncation:
   - C++ mein int / int hamesha floor/truncate karta hai towards zero (e.g., 7 / 2 = 3).
3. Modulo Operator (%):
   - % sirf integer operands par kaam karta hai aur remainder return karta hai (e.g., 7 % 2 = 1).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: x = 10, y = 3
- x + y = 10 + 3 = 13
- x - y = 10 - 3 = 7
- x * y = 10 * 3 = 30
- x / y = 10 / 3 = 3 (Integer division)
- x % y = 10 % 3 = 1 (Remainder)

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1) - All arithmetic operations take a single CPU cycle.
- Space Complexity : O(1) - No additional memory used.
*/

#include <iostream>
using namespace std;

class Solution {
public:
    void calculateArithmetic(int p, int q) {
        cout << "p + q = " << (p + q) << endl;
        cout << "p - q = " << (p - q) << endl;
        cout << "p * q = " << (p * q) << endl;

        if (q != 0) {
            cout << "p / q (integer) = " << (p / q) << endl;
            cout << "p / q (decimal) = " << ((double)p / q) << endl;
            cout << "p % q (modulo) = " << (p % q) << endl;
        } else {
            cout << "Division by zero is undefined!" << endl;
        }
    }
};

int main() {
    Solution sol;
    cout << "Operations on (15, 4):" << endl;
    sol.calculateArithmetic(15, 4);
    return 0;
}