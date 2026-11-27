/*
=============================================================================================
Problem Name   : Unique Number I (Single Number)
GFG Problem ID : 893307 (Slug: find-unique-number)
Category       : Easy (Bit Manipulation / XOR)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array where every element occurs twice except for one element which occurs once.
Find that unique element.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
XOR Properties:
  1. `x ^ x = 0` (Same numbers cancel out)
  2. `x ^ 0 = x`
  3. XOR is associative and commutative.
Saare elements ka XOR le lo:
  `res = arr[0] ^ arr[1] ^ ... ^ arr[n-1]`
Pairs aapas me cancel ho jayenge (0 ban jayenge), aur aakhri me sirf unique element bachega!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Unique Number I (Single Number)
Input Initialization from main():
  - vector<int> arr = {2, 3, 5, 4, 5, 3, 4
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n)
- Space Complexity : O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findUnique(vector<int>& arr) {
        int res = 0;
        for (int x : arr) {
            res ^= x;
        }
        return res;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {2, 3, 5, 4, 5, 3, 4};
    cout << "Unique number: " << solver.findUnique(arr) << endl; // 2
    return 0;
}