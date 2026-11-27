/*
=============================================================================================
Problem Name   : Data Types Sizes in C++
GFG Problem ID : 700477 (Slug: data-types-sizes)
Category       : Easy (C++ Basics / Memory Model)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given data type name as string ("Character", "Integer", "Long", "Float", "Double").
Return its size in bytes in C++.

Example:
- "Character" -> 1 byte
- "Integer"   -> 4 bytes
- "Long"      -> 8 bytes
- "Float"     -> 4 bytes
- "Double"    -> 8 bytes

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
`sizeof` Operator Mapping [CODE ME YAHI USE KIYA HAI]:
- `sizeof(char)` = 1
- `sizeof(int)` = 4
- `sizeof(long long)` = 8
- `sizeof(float)` = 4
- `sizeof(double)` = 8

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `sizeof` is a compile-time operator.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: "Integer" -> matches int -> returns 4.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1)
- Space Complexity : O(1)''*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    int dataTypeSize(string str) {
        if (str == "Character") return sizeof(char);
        if (str == "Integer") return sizeof(int);
        if (str == "Long") return sizeof(long long);
        if (str == "Float") return sizeof(float);
        if (str == "Double") return sizeof(double);
        return -1;
    }
};

int main() {
    Solution solver;
    cout << "Size of Integer: " << solver.dataTypeSize("Integer") << " bytes" << endl;
    cout << "Size of Character: " << solver.dataTypeSize("Character") << " bytes" << endl;
    return 0;
}