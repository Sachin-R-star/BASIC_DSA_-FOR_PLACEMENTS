/*
=============================================================================================
Problem Name   : 65 Basic Data Types Sizes
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Print size of fundamental data types in C++.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Use `sizeof(type)` operator to get byte size of int, float, double, char, etc.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `sizeof` operator in C++.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
sizeof(int) = 4, sizeof(char) = 1.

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
    void displaySizes() {
        cout << "sizeof(char) : " << sizeof(char) << " byte" << endl;
        cout << "sizeof(int) : " << sizeof(int) << " bytes" << endl;
        cout << "sizeof(float) : " << sizeof(float) << " bytes" << endl;
        cout << "sizeof(double) : " << sizeof(double) << " bytes" << endl;
        cout << "sizeof(long long) : " << sizeof(long long) << " bytes" << endl;
    }
};

int main() {
    Solution sol;
    sol.displaySizes();
    return 0;
}