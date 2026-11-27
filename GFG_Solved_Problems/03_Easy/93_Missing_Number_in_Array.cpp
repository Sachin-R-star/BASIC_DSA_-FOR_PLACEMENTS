/*
=============================================================================================
Problem Name   : Missing Number in Array
GFG Problem ID : 701416 (Slug: missing-number-in-array1416)
Category       : Easy (Math / Arrays / Bit Manipulation)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array of size `N - 1` with distinct integers in the range `[1, N]`.
Find the missing element from the array.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Method 1 (Gauss Sum Formula):
  - Expected Sum = `N * (N + 1) / 2`.
  - Actual Sum = Array ke saare elements ka sum.
  - Missing Number = `Expected Sum - Actual Sum`.
Method 2 (XOR - Overflow Proof):
  - 1 se N tak ka XOR lo: `xor1`.
  - Array ke saare elements ka XOR lo: `xor2`.
  - Missing Number = `xor1 ^ xor2`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Missing Number in Array
Input Initialization from main():
  - vector<int> arr = {1, 2, 3, 5
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N)
- Space Complexity : O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& array, int n) {
        long long expectedSum = (long long)n * (n + 1) / 2;
        long long actualSum = 0;
        for (int x : array) actualSum += x;
        return expectedSum - actualSum;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {1, 2, 3, 5};
    cout << "Missing number in [1, 2, 3, 5] (N=5): " << solver.missingNumber(arr, 5) << endl; // 4
    return 0;
}


