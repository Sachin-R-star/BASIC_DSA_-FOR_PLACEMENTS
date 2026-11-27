/*
=============================================================================================
Problem Name : Bitwise Operators in C++
GFG Problem ID : 878743 (Slug: bitwise-operators-1597314674--135255)
Category : Basic (Bit Manipulation / Core C++ Operators)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko teen integers diye gaye hain: `a`, `b`, aur `c`.
Aapko basic bitwise operations perform karke results calculate karne hain:
1. `d = a ^ a` (Bitwise XOR of a with itself)
2. `e = c ^ b` (Bitwise XOR of c and b)
3. `f = a & b` (Bitwise AND of a and b)
4. `g = c | (a ^ a)` (Bitwise OR of c with result of a ^ a)
5. `h = ~e` (Bitwise NOT / Complement of e)
Aur unke concepts ko deeply explain karna hai.

---------------------------------------------------------------------------------------------
2. INTUITION & BITWISE RULES (Pura Concept Hinglish Mein)
---------------------------------------------------------------------------------------------
Computers mein har integer binary bits (0s aur 1s) ke roop mein store hota hai.
Bitwise operators individual bits par directly kaam karte hain, jo CPU cycle level par fastest hote hain!

1. Bitwise AND (`&`):
   - Dono bits 1 honge tabhi result 1 hoga, varna 0.
   - Example: 1 & 1 = 1, 1 & 0 = 0, 0 & 0 = 0.
   - Use-case: Check if number is odd (`n & 1`), checking if k-th bit is set (`(n >> k) & 1`).

2. Bitwise OR (`|`):
   - Agar kam se kam ek bhi bit 1 hai, toh result 1 hoga.
   - Example: 1 | 0 = 1, 0 | 0 = 0.
   - Use-case: Turn on / set a bit (`n | (1 << k)`).

3. Bitwise XOR (`^`):
   - "Exclusive OR": Agar bits DIFFERENT hain toh 1, SAME hain toh 0.
   - CRITICAL PROPERTIES OF XOR:
     * `x ^ x = 0` (Kisi bhi number ko khud se XOR karo toh 0 banta hai!)
     * `x ^ 0 = x` (0 ke saath XOR karne par number waisa hi rehta hai!)
     * `a ^ b = b ^ a` (Commutative)
     * Use-case: Find the single non-repeating element in an array where every other element appears twice!

4. Bitwise NOT (`~`):
   - Invert all bits: 0 ko 1, 1 ko 0.
   - In 2's Complement representation (C++ signed integers):
     `~x = -(x + 1)`.
     Example: `~5 = -(5 + 1) = -6`.

5. Left Shift (`<<`) & Right Shift (`>>`):
   - `x << k`: Multiply by 2^k. (Bits left move hoti hain, right mein 0 fill hota hai).
   - `x >> k`: Divide by 2^k. (Bits right move hoti hain).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Operator Precedence Caveat:
   - Bitwise operators (`&`, `|`, `^`) ka precedence comparison operators (`==`, `<`, `>`) se LOW hota hai!
   - Galti: `if (n & 1 == 0)` actually evaluates as `if (n & (1 == 0))`!
   - BEST PRACTICE: Hamesha parenthesis lagao: `if ((n & 1) == 0)`.
2. Signed vs Unsigned Shift:
   - Signed negative numbers par Right Shift implementation-defined ho sakta hai (Arithmetic vs Logical shift).
   - Bit manipulation ke liye `unsigned int` prefer kiya jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Let a = 4, b = 8, c = 2
In Binary (8-bit):
a = 4 = 00000100
b = 8 = 00001000
c = 2 = 00000010

1. d = a ^ a = 4 ^ 4 = 0 (Same bits XOR = 0)
2. e = c ^ b = 2 ^ 8 = 00000010 ^ 00001000 = 00001010 (Decimal 10)
3. f = a & b = 4 & 8 = 00000100 & 00001000 = 00000000 (Decimal 0)
4. g = c | (a ^ a) = 2 | 0 = 2
5. h = ~e = ~10 = -(10 + 1) = -11
=============================================================================================
*/

#include <iostream>
using namespace std;

class Solution {
public:
    void bitwiseOperations(int a, int b, int c) {
        // Operation 1: a ^ a
        // Kisi number ka khud ke saath XOR hamesha 0 hota hai
        int d = a ^ a;

        // Operation 2: c ^ b
        int e = c ^ b;

        // Operation 3: a & b
        int f = a & b;

        // Operation 4: c | (a ^ a) -> c | 0 = c
        int g = c | (a ^ a);

        // Operation 5: ~e (2's complement inversion: ~e = -(e + 1))
        int h = ~e;

        // Results print karo
        cout << "d = (a ^ a) : " << d << endl;
        cout << "e = (c ^ b) : " << e << endl;
        cout << "f = (a & b) : " << f << endl;
        cout << "g = c | (a ^ a) : " << g << endl;
        cout << "h = ~e : " << h << endl;
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(1)
  Bitwise operations hardware/CPU ALU level par single clock cycle instructions hoti hain.
  Sabse fast computational operations hain.

- Space Complexity: O(1)
  Sirf fixed size integer variables allocate hue hain.
---------------------------------------------------------------------------------------------
*/

int main() {
    Solution sol;

    int a = 4, b = 8, c = 2;
    cout << "Inputs: a = " << a << ", b = " << b << ", c = " << c << endl;
    cout << "--- Executing Bitwise Operations ---" << endl;
    sol.bitwiseOperations(a, b, c);

    return 0;
}