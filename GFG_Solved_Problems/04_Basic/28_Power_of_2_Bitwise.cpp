/*
=============================================================================================
Problem Name : Power of 2
GFG Problem ID : 701170 (Slug: power-of-2-1587115620)
Category : Basic (Bit Manipulation / Math)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer `n` diya gaya hai. Aapko check karna hai ki kya `n`, 2 ki koi power hai ya nahi
(yaani n = 2^x jahan x >= 0).

Examples:
- n = 1 -> 2^0 = 1 -> True
- n = 16 -> 2^4 = 16 -> True
- n = 18 -> False

---------------------------------------------------------------------------------------------
2. INTUITION & BITWISE MAGIC TRICK (Brian Kernighan's Property)
---------------------------------------------------------------------------------------------
Binary Representation of Powers of 2:
- 1 = 00000001 (Sirf 1 set bit)
- 2 = 00000010 (Sirf 1 set bit)
- 4 = 00000100 (Sirf 1 set bit)
- 8 = 00001000 (Sirf 1 set bit)
- 16 = 00010000 (Sirf 1 set bit)

Property of `(n - 1)`:
- Jab hum 1 subtract karte hain, toh lowest set bit 0 ban jaati hai aur uske right ke saare bits 1 ban jaate hain!
- 16 = 00010000
- 16 - 1 = 00001111 (15)

BITWISE AND TRICK:
- `n & (n - 1)`:
  16 & 15 = 00010000 & 00001111 = 00000000 = 0!
- Agar koi number 2 ki power hai, toh uske paas EXACTLY EK SET BIT hogi.
- Isliye `(n & (n - 1)) == 0` hamesha TRUE hoga!

Edge Case:
- Agar `n <= 0` ho (e.g. n = 0), toh 2 ki power nahi ho sakta. Isliye `n > 0` condition must hai.
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Bitwise AND Operator (&):
   - (n & (n - 1)) clears the lowest set bit.
2. Operator Precedence:
   - == has higher precedence than &, isliye parentheses ((n & (n - 1)) == 0) zaroori hain.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: n = 16 (binary 10000)
n - 1 = 15 (binary 01111)
n & (n - 1) = 10000 & 01111 = 00000 = 0.
Condition (n > 0 && (n & (n - 1)) == 0) evaluates to (16 > 0 && 0 == 0) -> True!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1) - Constant time bitwise operations.
- Space Complexity : O(1) - No extra space used.
*/

#include <iostream>
using namespace std;

class Solution {
public:
    // Function to check if given number n is a power of two
    bool isPowerofTwo(long long n) {
        // Step 1: n must be strictly positive
        // Step 2: (n & (n - 1)) must be 0
        return (n > 0) && ((n & (n - 1)) == 0);
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(1) - Single bitwise operation!
- Space Complexity: O(1) - Zero extra space!
---------------------------------------------------------------------------------------------
*/

int main() {
    Solution sol;
    cout << "16 is power of 2? " << (sol.isPowerofTwo(16) ? "Yes" : "No") << endl;
    cout << "18 is power of 2? " << (sol.isPowerofTwo(18) ? "Yes" : "No") << endl;
    cout << "0 is power of 2? " << (sol.isPowerofTwo(0) ? "Yes" : "No") << endl;
    cout << "1 is power of 2? " << (sol.isPowerofTwo(1) ? "Yes" : "No") << endl;
    return 0;
}