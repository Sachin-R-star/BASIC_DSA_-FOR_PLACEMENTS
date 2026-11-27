/*
=============================================================================================
Problem Name : While Loop in C++ (Reverse Multiples)
GFG Problem ID : 704474 (Slug: while-loop)
Category : Basic (Language Fundamentals / Loops)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer 'x' diya gaya hai. Aapko ek while loop ka use karke 'x' ke multiples ko
reverse order mein print karna hai.
Specific condition:
- 10 * x se shuru karo
- x tak jao (i.e. 10*x, 9*x, 8*x, ..., 1*x)
- Har number ke baad ek space print karo.

Example:
- Input : x = 5
- Output : 50 45 40 35 30 25 20 15 10 5

---------------------------------------------------------------------------------------------
2. INTUITION & APPROACH (Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
While Loop Mechanism:
- `while (condition)` loop tab tak run hota hai jab tak di gayi condition `true` evaluate hoti hai.
- Yahan hume multiplier `multiplier = 10` se start karna hai aur `multiplier >= 1` tak decrement
  karte hue jaana hai.
- Step 1: `multiplier = 10` initialize karo.
- Step 2: While loop check: `while (multiplier >= 1)`:
  * `cout << multiplier * x << " ";`
  * `multiplier--;` (Condition ko terminate karne ke liye update step zaroori hai, varna infinite loop ban jayega).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Loop control structure (`while` loop vs `for` loop):
   - `for` loop tab best hota hai jab iterations ki count pehle se perfectly fixed aur obvious ho.
   - `while` loop condition-driven hota hai (Entry-controlled loop).
2. Decrement Operator (`--`):
   - `multiplier--` (Post-decrement) pehle current value use karta hai phir variable ko 1 se decrease karta hai.
3. Fast I/O in C++:
   - `ios_base::sync_with_stdio(false); cin.tie(NULL);` competitive programming mein C aur C++ streams
     ko desynchronize karta hai taaki execution fast ho sake.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: x = 3
multiplier = 10

Iteration 1: multiplier = 10 >= 1 (True) -> Print: 10 * 3 = 30 -> multiplier becomes 9
Iteration 2: multiplier = 9 >= 1 (True) -> Print: 9 * 3 = 27 -> multiplier becomes 8
...
Iteration 10: multiplier = 1 >= 1 (True) -> Print: 1 * 3 = 3 -> multiplier becomes 0
Iteration 11: multiplier = 0 >= 1 (False) -> Loop terminated!
Final Output: 30 27 24 21 18 15 12 9 6 3
=============================================================================================
*/

#include <iostream>
using namespace std;

class Solution {
public:
    // Function to print multiples of x from 10*x down to 1*x using a while loop
    void utility(int x) {
        // Step 1: Multiplier counter shuru karo 10 se
        int multiplier = 10;

        // Step 2: Loop condition - jab tak multiplier 1 ya usse bada hai
        while (multiplier >= 1) {
            // Current multiple print karo
            cout << (multiplier * x) << " ";

            // [SYNTAX NOTE]: Loop variable update (decrement).
            // Agar ye line bhool gaye toh multiplier hamesha 10 rahega aur Infinite Loop ban jayega!
            multiplier--;
        }
        cout << endl; // Line break at the end
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(1)
  Kyunki loop hamesha exactly 10 baar hi chalega chahe 'x' ki value kuch bhi ho.
  Constant iterations = Constant Time O(1).

- Space Complexity: O(1)
  Sirf ek integer variable `multiplier` use hua hai. No extra memory.
---------------------------------------------------------------------------------------------
*/

int main() {
    Solution sol;

    cout << "Multiples of 5 in reverse: ";
    sol.utility(5);

    cout << "Multiples of 7 in reverse: ";
    sol.utility(7);

    return 0;
}