/*
=============================================================================================
Problem Name : The Else Statement (Conditional Branching)
GFG Problem ID : 878850 (Slug: the-else-statement--115735)
Category : Basic (Language Fundamentals / Conditionals)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer 'n' diya gaya hai.
Condition check karni hai:
- Agar 'n' 100 se bada hai (n > 100), toh print karna hai "Big".
- Agar 'n' 100 ya usse chota hai (n <= 100), toh print karna hai "Number too small" (ya else part).

---------------------------------------------------------------------------------------------
2. INTUITION & CORE CONCEPT (Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
If-Else Execution Flow:
- CPU evaluation mein condition boolean value (true/false, 1/0) return karti hai.
- `if (condition)`: Agar condition true hai, toh sirf if block execute hota hai aur else block skip ho jata hai.
- `else`: Agar condition false hoti hai, toh execution directly else block par branch ho jata hai.
- Branch Prediction: Modern CPUs execute branches speculatively. Conditionals mein predictable conditions CPU pipeline stalls ko avoid karti hain.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Relational Operators (`>`, `<=`, `==`):
   - Numerical comparison evaluate karte hain.
2. Ternary Operator (`?:`) alternative:
   - `cout << (n > 100 ? "Big" : "Number too small") << endl;`
   - Shorter, cleaner one-liner for simple branches.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Test Case 1: n = 150
Condition: 150 > 100 -> TRUE -> Execute if block -> Output: "Big"

Test Case 2: n = 45
Condition: 45 > 100 -> FALSE -> Jump to else block -> Output: "Number too small"
=============================================================================================
*/

#include <iostream>
using namespace std;

class Solution {
public:
    void utility(int n) {
        // [SYNTAX NOTE]: if statement checks the truthiness of the relational expression
        if (n > 100) {
            cout << "Big" << endl;
        } else {
            // Jab n <= 100 hoga tab ye line execute hogi
            cout << "Number too small" << endl;
        }
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(1) - Single comparison operation.
- Space Complexity: O(1) - No extra memory.
---------------------------------------------------------------------------------------------
*/

int main() {
    Solution sol;
    sol.utility(150); // Big
    sol.utility(45); // Number too small
    return 0;
}