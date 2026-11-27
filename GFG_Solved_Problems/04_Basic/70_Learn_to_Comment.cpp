/*
=============================================================================================
Problem Name   : 70 Learn to Comment
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Demonstrate single-line `//` and multi-line `/* */` comments in C++.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Comments are ignored by the compiler and used for documentation and readability.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Comment syntax in C++.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Code execution skips commented lines.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

class Solution {
public:
    void comment(int a, int b, int c) {
        // Single-line comment: prints a
        cout << a << endl;

        /*
           Multi-line comment block:
           Variable b is intentionally skipped/commented out!
        */

        // Prints c
        cout << c << endl;
    }
};

int main() {
    Solution sol;
    sol.comment(10, 20, 30);
    return 0;
}