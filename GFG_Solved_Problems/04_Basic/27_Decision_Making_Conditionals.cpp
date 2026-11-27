/*
=============================================================================================
Problem Name   : 27 Decision Making Conditionals
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do numbers 'n' aur 'm' diye gaye hain. Check karna hai: agar n < m toh 'lesser', agar n == m toh 'equal', agar n > m toh 'greater' return karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Conditional branching `if-else if-else` logic:
- Condition 1: `if (n < m) return "lesser";`
- Condition 2: `else if (n == m) return "equal";`
- Condition 3: `else return "greater";`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Relational operators (`<`, `==`, `>`).
2. String return type in C++ (`std::string`).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
n = 4, m = 8
Check 4 < 8 -> True -> Return 'lesser'.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string compareNM(int n, int m) {
        if (n < m) {
            return "lesser";
        } else if (n == m) {
            return "equal";
        } else {
            return "greater";
        }
    }
};

int main() {
    Solution sol;
    cout << "4 vs 8 : " << sol.compareNM(4, 8) << endl;
    cout << "8 vs 8 : " << sol.compareNM(8, 8) << endl;
    cout << "12 vs 8: " << sol.compareNM(12, 8) << endl;
    return 0;
}