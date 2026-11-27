/*
=============================================================================================
Problem Name   : 18 Swap Two Numbers
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do integers 'a' aur 'b' diye gaye hain. Aapko dono numbers ki values ko aapas mein swap (adla-badli) karna hai.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Swap karne ke do tareeqe:
1. Third Variable Method (Classic): `temp = a; a = b; b = temp;`
2. Bitwise XOR Method (Without extra variable): `a = a ^ b; b = a ^ b; a = a ^ b;`
3. C++ STL: `std::swap(a, b);`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference: `void swapNumbers(int &a, int &b)` taaki caller function ke original variables change hon.
2. `std::swap(a, b)`: Inbuilt highly optimized template function.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
a = 5, b = 10
temp = a (5)
a = b (10)
b = temp (5)
Result: a = 10, b = 5.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
#include <algorithm> // for std::swap
using namespace std;

class Solution {
public:
    // Approach 1: Pass-by-reference with temp variable
    void swapWithTemp(int &a, int &b) {
        int temp = a;
        a = b;
        b = temp;
    }

    // Approach 2: Bitwise XOR Swap
    void swapWithXOR(int &a, int &b) {
        if (&a != &b) { // Memory address collision check
            a = a ^ b;
            b = a ^ b;
            a = a ^ b;
        }
    }
};

int main() {
    Solution sol;

    int x = 10, y = 20;
    cout << "Original: x = " << x << ", y = " << y << endl;

    sol.swapWithTemp(x, y);
    cout << "After swapWithTemp: x = " << x << ", y = " << y << endl;

    sol.swapWithXOR(x, y);
    cout << "After swapWithXOR : x = " << x << ", y = " << y << endl;

    swap(x, y); // STL swap
    cout << "After STL swap : x = " << x << ", y = " << y << endl;

    return 0;
}