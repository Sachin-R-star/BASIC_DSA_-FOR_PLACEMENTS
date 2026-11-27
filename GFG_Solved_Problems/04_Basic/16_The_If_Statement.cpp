/*
=============================================================================================
Problem Name : The If Statement
GFG Problem ID : 878842 (Slug: the-if-statement--113256)
Category : Basic (Language Fundamentals / Control Flow)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek number diya gaya hai. Aapko check karna hai:
- Agar number 100 se bada hai, toh "Big" print karo.
- Agar condition satisfy nahi hoti, toh kuch mat karo (ya next lines of code proceed karein).

---------------------------------------------------------------------------------------------
2. INTUITION & CORE CONCEPT (Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Single One-Way Selection:
- `if` statement bina `else` ke ek single one-way decision gate hota hai.
- True hone par guarded block execute hota hai, false hone par execution continue hota hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Truthiness in C++:
   - C++ mein koi bhi non-zero numeric value `true` maani jaati hai (`1`, `-5`, `100`).
   - Sirf `0` ko `false` maana jaata hai.
=============================================================================================

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: n = 5
Condition 1: if (n > 10) -> (5 > 10) is False -> branch skipped.
Condition 2: if (n == 5) -> (5 == 5) is True -> prints "Equal to 5".
Condition 3: if (n < 0)  -> (5 < 0) is False -> branch skipped.
Output: "Equal to 5".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1) - Constant number of comparisons.
- Space Complexity : O(1) - No extra memory allocated.
*/

#include <iostream>
using namespace std;

class Solution {
public:
    void utility(int number) {
        // [SYNTAX NOTE]: Simple one-way branch
        if (number > 100) {
            cout << "Big" << endl;
        }
    }
};

int main() {
    Solution sol;
    cout << "Testing 150: ";
    sol.utility(150); // Prints "Big"

    cout << "Testing 50 (should print nothing): ";
    sol.utility(50); // Nothing printed
    cout << "[Done]" << endl;

    return 0;
}