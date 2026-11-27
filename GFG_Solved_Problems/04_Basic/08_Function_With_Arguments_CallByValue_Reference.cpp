/*
=============================================================================================
Problem Name : Function With Arguments (Call by Value vs Call by Reference)
GFG Problem ID : 705370 (Slug: function-with-arguments-1605762259)
Category : Basic (C++ Core Concepts / Functions / Memory Architecture)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do integers `a` aur `b` diye gaye hain. Aapko functions design karne hain:
1. Arguments accept karna.
2. Unka sum calculate karke return karna ya print karna.
3. Call by value aur Call by reference ke differences demonstrate karna.

Example:
- Input : a = 4, b = 6
- Output : Sum = 10

---------------------------------------------------------------------------------------------
2. INTUITION & CORE CONCEPT (Sochne Ka Tareeqa & Memory Model)
---------------------------------------------------------------------------------------------
Functions C++ mein modular code likhne ke building blocks hote hain.
Do main tareeqe hote hain function mein arguments pass karne ke:

1. Pass by Value (`int a, int b`):
   - Function call hone par original variables ki ek "Duplicate Copy" stack memory mein banti hai.
   - Function ke andar agar aap argument ko change karoge, toh original variable par KUCH ASAR NAHI padega.
   - Drawback: Bade objects (like large vectors ya strings) copy karne mein time aur memory waste hoti hai (O(N) copy cost).

2. Pass by Reference (`int &a, int &b`):
   - Koi nayi copy nahi banti. `&a` original variable ka hi ek "Alias" (doosra naam / reference) ban jata hai.
   - Function ke andar change karoge toh original variable DIRECT CHANGE ho jayega.
   - Advantage: O(1) transfer overhead, zero memory copy!

3. Pass by Const Reference (`const string &s`):
   - Copying bhi bachti hai aur compiler ensure karta hai ki function argument ko accidentally change na kar sake (Read-only reference).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Function Prototype & Return Type:
   - `int calculateSum(int a, int b);`
   - Agar function kuch return nahi karta toh `void` return type use karte hain.
2. Reference Symbol `&`:
   - Declaration mein `int &ref = original;` ka matlab reference hota hai.
   - Expression mein `&x` ka matlab "Address of x" hota hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Original: x = 10, y = 20
Call: swapByValue(x, y)
- Function ke andar: a = 20, b = 10
- Main function mein: x = 10, y = 20 (UNCHANGED!)

Call: swapByReference(x, y)
- Function ke andar: a and b refer directly to x and y.
- Swap performed.
- Main function mein: x = 20, y = 10 (PERMANENTLY SWAPPED!)
=============================================================================================
*/

#include <iostream>
using namespace std;

class Solution {
public:
    // Function 1: Pure Function with return value
    int argumentFunction(int a, int b) {
        // Simple return statement
        return a + b;
    }

    // Function 2: Call by Value demonstration (Original variables remain unchanged)
    void modifyByValue(int a) {
        a = a + 100; // Local copy modify hui
        cout << " [Inside modifyByValue] Local 'a' = " << a << endl;
    }

    // Function 3: Call by Reference demonstration (Original variable is modified)
    void modifyByReference(int &a) {
        a = a + 100; // Original variable memory address modify hua
        cout << " [Inside modifyByReference] Referenced 'a' = " << a << endl;
    }

    // Function 4: Classic Swap using Reference
    void swapNumbers(int &x, int &y) {
        int temp = x;
        x = y;
        y = temp;
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(1)
  Argument passing aur basic arithmetic addition constant time operations hain.

- Space Complexity:
  * Call by Value: O(1) per integer, but for large containers it would be O(N) memory allocation.
  * Call by Reference: O(1) strictly (internally pointer size, 8 bytes on 64-bit architecture).
---------------------------------------------------------------------------------------------
*/

int main() {
    Solution sol;

    int num1 = 15;
    int num2 = 25;

    // 1. Calculate Sum
    int total = sol.argumentFunction(num1, num2);
    cout << "Sum of " << num1 << " and " << num2 << " = " << total << endl;

    cout << "\n--- Call By Value vs Reference Demonstration ---" << endl;
    int val = 50;

    cout << "Initial val: " << val << endl;
    sol.modifyByValue(val);
    cout << "After modifyByValue, val is: " << val << " (No change, original safe!)" << endl;

    sol.modifyByReference(val);
    cout << "After modifyByReference, val is: " << val << " (Changed permanently!)" << endl;

    // 2. Swapping
    int p = 5, q = 99;
    cout << "\nBefore Swap: p = " << p << ", q = " << q << endl;
    sol.swapNumbers(p, q);
    cout << "After Swap : p = " << p << ", q = " << q << endl;

    return 0;
}