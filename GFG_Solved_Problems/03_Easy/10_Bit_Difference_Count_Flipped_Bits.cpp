/*
=============================================================================================
Problem Name   : 10 Bit Difference Count Flipped Bits
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Do numbers `a` aur `b` diye gaye hain. Count karo kitni bits flip karni padengi taaki `a` number `b` ban jaye.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
XOR Property + Brian Kernighan's Algorithm:
- `n = a ^ b`: XOR un positions par 1 dega jahan `a` aur `b` ki bits different hain!
- Ab `n` mein number of set bits (1s) count kar lo: `n = n & (n - 1)` loop chala kar.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Bitwise XOR `^` operator.
2. `__builtin_popcount(a ^ b)` ya Kernighan's algorithm.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
a = 10 (1010), b = 20 (10100)
a ^ b = 30 (11110) -> 4 set bits -> Result = 4.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(number of set bits) <= 32
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

class Solution {
public:
    int countBitsFlip(int a, int b) {
        // Step 1: XOR to find differing bits
        int xorVal = a ^ b;

        // Step 2: Brian Kernighan's Algorithm to count set bits in O(number of set bits)
        int count = 0;
        while (xorVal > 0) {
            xorVal = xorVal & (xorVal - 1); // Clears the lowest set bit
            count++;
        }
        return count;
    }
};

int main() {
    Solution sol;
    cout << "Bits to flip 10 to 20: " << sol.countBitsFlip(10, 20) << " (Expected: 4)" << endl;
    cout << "Bits to flip 20 to 25: " << sol.countBitsFlip(20, 25) << " (Expected: 3)" << endl;
    return 0;
}