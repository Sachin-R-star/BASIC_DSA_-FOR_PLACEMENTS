/*
=============================================================================================
Problem Name   : 26 Start Coding Hello World
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
C++ environment mein standard output stream par 'Hello World' print karna hai.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Program Execution Flow:
- C++ mein execution hamesha `main()` function se start hota hai.
- `std::cout` stream insertion operator `<<` ke saath standard terminal par text display karta hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `#include <iostream>`: Input/Output stream header.
2. `using namespace std;`: Standard namespace use karne ke liye.
3. `endl` vs `\n`: `endl` newline daal kar buffer ko flush karta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Output: Hello World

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
    void printHelloWorld() {
        cout << "Hello World" << endl;
    }
};

int main() {
    Solution sol;
    sol.printHelloWorld();
    return 0;
}