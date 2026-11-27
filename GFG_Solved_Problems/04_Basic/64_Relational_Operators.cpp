/*
=============================================================================================
Problem Name   : 64 Relational Operators
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Compare two integers `a` and `b` using relational operators.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Evaluate `>`, `<`, `<=`, `>=`, `==`, `!=`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. C++ boolean relational expressions.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
a = 3, b = 5 -> a < b is True.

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
    void compare(int a, int b) {
        cout << a << " == " << b << " : " << (a == b) << endl;
        cout << a << " != " << b << " : " << (a != b) << endl;
        cout << a << " > " << b << " : " << (a > b) << endl;
        cout << a << " < " << b << " : " << (a < b) << endl;
    }
};

int main() {
    Solution sol;
    sol.compare(10, 20);
    return 0;
}