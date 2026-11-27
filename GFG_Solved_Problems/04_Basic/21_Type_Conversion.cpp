/*
=============================================================================================
Problem Name : Type Conversion in C++ (Implicit vs Explicit Typecasting)
GFG Problem ID : 878684 (Slug: type-conversion--151956)
Category : Basic (Language Fundamentals / Type Safety)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek floating-point number diya gaya hai (jaise double `d`).
Aapko use integer mein typecast karna hai taaki uska fractional part discard ho jaye
aur sirf integral part print ho.

Example:
- Input : d = 10.23
- Output : 10

---------------------------------------------------------------------------------------------
2. INTUITION & C++ CASTING MECHANISMS
---------------------------------------------------------------------------------------------
1. Implicit Type Conversion (Coercion):
   - Compiler automatically chote type ko bade type mein promote karta hai without data loss.
   - Example: `int + double -> double`.

2. Explicit Type Conversion (Casting):
   - Programmer manually type change karta hai:
   - C-Style Cast: `(int)d` (purana tareeqa, unchecked).
   - Modern C++ Style: `static_cast<int>(d)` (Compile-time safe, best practice in modern C++).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED
---------------------------------------------------------------------------------------------
1. `static_cast<new_type>(expression)`:
   - Modern C++ safe casting mechanism jo compile time par valid conversions ko verify karta hai.
=============================================================================================

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: double d = 10.75
Step 1: Explicit cast: (int)d
Step 2: Fractional part (.75) is truncated.
Result: 10.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1) - Single assembly instruction (cvttsd2si).
- Space Complexity : O(1) - Constant space.
*/

#include <iostream>
using namespace std;

class Solution {
public:
    int typeCast(double d) {
        // [SYNTAX NOTE]: static_cast is the modern C++ standard way to cast types safely
        return static_cast<int>(d);
    }
};

int main() {
    Solution sol;
    cout << "Cast 10.23 -> " << sol.typeCast(10.23) << endl;
    cout << "Cast -5.99 -> " << sol.typeCast(-5.99) << endl;
    return 0;
}