/*
=============================================================================================
Problem Name : Last Digit of a Number
GFG Problem ID : 878746 (Slug: last-digit-of-a-number--145429)
Category : Basic (Math / Modulo Arithmetic)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer 'n' diya gaya hai (jo positive ya negative ho sakta hai).
Aapko us number ka unit digit (last digit) nikal kar print ya return karna hai.

Examples:
- Input : n = 985
- Output : 5

- Input : n = -412
- Output : 2 (Digit hamesha positive value 0-9 hoti hai)

---------------------------------------------------------------------------------------------
2. INTUITION & APPROACH (Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Modulo 10 Concept:
- Kisi bhi decimal number system mein base 10 hota hai.
- Jab hum kisi number ko 10 se divide karte hain, toh quotient baki ke digits hote hain aur
  remainder hamesha unit digit hota hai!
  Formula: `lastDigit = n % 10`

Handling Negative Numbers:
- C++ mein `-412 % 10` gives `-2`.
- Lekin digits hamesha absolute (non-negative) hoti hain!
- Solution: `abs(n % 10)` ya `abs(n) % 10`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Modulo Operator (`%`):
   - Integer division ka remainder deta hai.
2. `std::abs()`:
   - `<cstdlib>` ya `<cmath>` se absolute value function.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: n = 1234
Calculation: abs(1234 % 10) = abs(4) = 4.
Input: n = -789
Calculation: abs(-789 % 10) = abs(-9) = 9.
=============================================================================================
*/

#include <iostream>
#include <cmath> // abs() ke liye
using namespace std;

class Solution {
public:
    int utility(int n) {
        // [CORE LOGIC]: Modulo 10 remainder gives unit digit, abs() handles negative numbers
        int lastDigit = abs(n % 10);
        return lastDigit;
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(1) - Single arithmetic division/modulo CPU cycle.
- Space Complexity: O(1) - Constant space.
---------------------------------------------------------------------------------------------
*/

int main() {
    Solution sol;
    cout << "Last digit of 985 : " << sol.utility(985) << endl;
    cout << "Last digit of -412: " << sol.utility(-412) << endl;
    cout << "Last digit of 0 : " << sol.utility(0) << endl;
    return 0;
}