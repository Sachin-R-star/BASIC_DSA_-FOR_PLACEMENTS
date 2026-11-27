/*
=============================================================================================
Problem Name   : Start Coding - Hello World
GFG Problem ID : 700461 (Slug: start-coding-c)
Category       : Easy (C++ Basics / Output)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Print the string "Hello World" to standard console output.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Standard C++ Output Stream [CODE ME YAHI USE KIYA HAI]:
- `std::cout << "Hello World";`
- `cout` is the standard character output stream buffered to console.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `#include <iostream>`: Preprocessor directive for stream operations.
2. Insertion Operator `<<`: Inserts characters into output stream.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Call: printHelloWorld()
Console receives character buffer "Hello World".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1)
- Space Complexity : O(1)''*/

#include <iostream>
using namespace std;

class Solution {
public:
    void printHelloWorld() {
        cout << "Hello World" << endl;
    }
};

int main() {
    Solution solver;
    solver.printHelloWorld();
    return 0;
}