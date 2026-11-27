/*
=============================================================================================
Problem Name   : The New Line IO
GFG Problem ID : 700478 (Slug: the-new-line)
Category       : Easy (I/O Streams / Formatting)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Print given lines separated by newline '\n'.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Stream Output with Newline [CODE ME YAHI USE KIYA HAI]:
- `cout << line1 << "
" << line2 << "
";`
- Prefer `"
"` over `endl` in competitive programming to avoid unnecessary buffer flushing.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `
` vs `endl`: `endl` calls `fflush()`, `
` is 3x faster.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Prints string with newline character.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1)
- Space Complexity : O(1)''*/

#include <iostream>
using namespace std;

class Solution {
public:
    void printNewLine() {
        cout << "Geeks" << "
" << "for Geeks" << endl;
    }
};

int main() {
    Solution solver;
    solver.printNewLine();
    return 0;
}