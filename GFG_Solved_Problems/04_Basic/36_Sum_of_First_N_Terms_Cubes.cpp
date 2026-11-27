/*
=============================================================================================
Problem Name : Sum of First n Terms (Sum of Cubes of First N Natural Numbers)
GFG Problem ID : 704025 (Slug: sum-of-first-n-terms5843)
Category : Basic (Math / Formula / Series)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer `n` diya gaya hai. Aapko series ka sum nikalna hai:
1^3 + 2^3 + 3^3 + ... + n^3

Example:
- Input : n = 5
- Output : 225 (1 + 8 + 27 + 64 + 125 = 225)

---------------------------------------------------------------------------------------------
2. INTUITION & MATHEMATICAL FORMULA (O(1) Magic)
---------------------------------------------------------------------------------------------
Direct Loop vs Mathematical Formula:
- Loop approach takes O(N) iterations.
- Standard Mathematical Formula:
  Sum of cubes = [(n * (n + 1)) / 2]^2
  Example for n = 5:
  Sum of first 5 numbers = (5 * 6) / 2 = 15.
  Square of 15 = 15 * 15 = 225!
- Time Complexity reduces from O(N) to O(1)!
- Notice: Must use `long long` to prevent overflow when squaring!
=============================================================================================

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: n = 4
Sum of cubes: 1^3 + 2^3 + 3^3 + 4^3 = 1 + 8 + 27 + 64 = 100.
Formula: [n * (n + 1) / 2]^2 = [4 * 5 / 2]^2 = 10^2 = 100.
Result: 100 in O(1) time!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1) using mathematical formula.
- Space Complexity : O(1) auxiliary space.
*/

#include <iostream>
using namespace std;

class Solution {
public:
    long long sumOfSeries(long long n) {
        // [SYNTAX NOTE]: Formula (n * (n + 1) / 2) squared
        long long sumN = (n * (n + 1)) / 2;
        return sumN * sumN;
    }
};

int main() {
    Solution sol;
    cout << "Sum of cubes for n=5 : " << sol.sumOfSeries(5) << " (Expected: 225)" << endl;
    cout << "Sum of cubes for n=7 : " << sol.sumOfSeries(7) << " (Expected: 784)" << endl;
    return 0;
}