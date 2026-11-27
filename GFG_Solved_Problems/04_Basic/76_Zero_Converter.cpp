/*
=============================================================================================
Problem Name   : 76 Zero Converter
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given integer `n`, print numbers from `n` down to 0 if positive, or from `n` up to 0 if negative.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Directional Loop:
- If `n > 0`: `while (n >= 0) { cout << n << ' '; n--; }`
- If `n < 0`: `while (n <= 0) { cout << n << ' '; n++; }`
- If `n == 0`: print 'already Zero'.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. While loop control flow.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
n = 3 -> 3 2 1 0. n = -2 -> -2 -1 0.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(|n|)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

class Solution {
public:
    void pos(int n) {
        while (n >= 0) {
            cout << n << " ";
            n--;
        }
        cout << endl;
    }

    void neg(int n) {
        while (n <= 0) {
            cout << n << " ";
            n++;
        }
        cout << endl;
    }
};

int main() {
    Solution sol;
    sol.pos(4);
    sol.neg(-4);
    return 0;
}