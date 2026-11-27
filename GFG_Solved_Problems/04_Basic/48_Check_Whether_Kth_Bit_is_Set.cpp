/*
=============================================================================================
Problem Name : Check whether K-th bit is set or not
GFG Problem ID : 701154 (Slug: check-whether-k-th-bit-is-set-or-not-1587115620)
Category : Basic (Bit Manipulation / Bit Masking)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do integers `n` aur `k` (0-based bit index) diye gaye hain.
Aapko check karna hai ki kya `n` ki binary representation mein k-th bit '1' (SET) hai ya '0' (UNSET).

Example:
- n = 4 (Binary: 100), k = 0 -> 0th bit is 0 -> False
- n = 4 (Binary: 100), k = 2 -> 2nd bit is 1 -> True

---------------------------------------------------------------------------------------------
2. INTUITION & BIT SHIFT FORMULA
---------------------------------------------------------------------------------------------
Approach 1: Right Shift & Mask:
- Number ko `k` positions right shift kar do: `(n >> k)`.
- Ab k-th bit unit position (0th index) par aa gayi.
- Last bit check karo using `& 1`:
  `((n >> k) & 1) != 0`

Approach 2: Left Shift Mask:
- Mask banao: `(1 << k)`.
- Check: `(n & (1 << k)) != 0`.
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Bitwise Shift Operators:
   - Right Shift: (n >> k) shifts kth bit to 0th position.
   - Left Shift: (1 << k) creates a mask with only kth bit set.
2. Bitwise AND:
   - ((n >> k) & 1) != 0 returns true if kth bit is 1.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: n = 5 (binary 101), k = 0
- n >> 0 = 5 (101)
- 101 & 001 = 1 != 0 -> True (0th bit is set).
Input: n = 5 (101), k = 1
- n >> 1 = 2 (010)
- 010 & 001 = 0 == 0 -> False (1st bit is NOT set).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1) - Single CPU bit shift instruction.
- Space Complexity : O(1) - Constant memory.
*/

#include <iostream>
using namespace std;

class Solution {
public:
    bool checkKthBit(int n, int k) {
        // [OPTIMAL]: Right shift n by k and check if unit bit is 1
        return ((n >> k) & 1) == 1;
    }
};

int main() {
    Solution sol;
    cout << "n=4, k=0 is set? " << (sol.checkKthBit(4, 0) ? "Yes" : "No") << endl;
    cout << "n=4, k=2 is set? " << (sol.checkKthBit(4, 2) ? "Yes" : "No") << endl;
    cout << "n=500, k=3 is set? " << (sol.checkKthBit(500, 3) ? "Yes" : "No") << endl;
    return 0;
}