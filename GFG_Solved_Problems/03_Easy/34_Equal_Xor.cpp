/*
=============================================================================================
Problem Name   : Equal Xor
GFG Problem ID : 891066 (Slug: equal-xor)
Category       : Easy (Bit Manipulation / Arrays)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]`, check if it can be partitioned into subsets with equal XOR sum.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Poore array ka XOR nikaalo: `totalXOR = arr[0] ^ arr[1] ^ ... ^ arr[n-1]`.
Agar `totalXOR == 0`, toh array ko do equal XOR halves me divide kiya ja sakta hai (kyunki `X ^ X = 0`).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Equal Xor
Input Initialization from main():
  - vector<int> arr = {1, 2, 3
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
    bool equalXOR(vector<int>& arr) {
        int totalXor = 0;
        for (int x : arr) totalXor ^= x;
        return totalXor == 0;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {1, 2, 3}; // 1 ^ 2 ^ 3 = 0
    cout << "Can divide into equal XOR? " << (solver.equalXOR(arr) ? "Yes" : "No") << endl;
    return 0;
}