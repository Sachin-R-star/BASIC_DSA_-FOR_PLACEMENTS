/*
=============================================================================================
Problem Name   : Rotate Array (Rotate by d elements to left/right)
GFG Problem ID : 701213 (Slug: rotate-array-by-n-elements-1587115621)
Category       : Medium / Easy (Arrays / Reversal Algorithm)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an unsorted array `arr[]` of size `N`. Rotate the array to the left (counter-clockwise)
by `d` steps, where `d` is a positive integer.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Reversal Algorithm (Space Optimal O(1)):
Agar hume array ko left rotate karna hai by `d`:
  `d = d % N` (Agar d > N ho).
Step 1: Pehle `d` elements ko reverse karo: `reverse(arr, 0, d - 1)`.
Step 2: Baaki bache elements ko reverse karo: `reverse(arr, d, N - 1)`.
Step 3: Poori array ko reverse karo: `reverse(arr, 0, N - 1)`.
Bina kisi extra array ke O(N) time aur O(1) space me array rotate ho jaati hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::reverse()`: Range ke elements ko in-place reverse karta hai O(N) time me.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Rotate Array (Rotate by d elements to left/right)
Input Initialization from main():
  - vector<int> arr = {1, 2, 3, 4, 5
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
#include <algorithm>
using namespace std;

class Solution {
public:
    void rotateArr(vector<int>& arr, int d) {
        int n = arr.size();
        d = d % n;
        if (d == 0) return;

        // Step 1: Reverse first d elements
        reverse(arr.begin(), arr.begin() + d);
        // Step 2: Reverse remaining n-d elements
        reverse(arr.begin() + d, arr.end());
        // Step 3: Reverse entire array
        reverse(arr.begin(), arr.end());
    }
};

int main() {
    Solution solver;
    vector<int> arr = {1, 2, 3, 4, 5};
    solver.rotateArr(arr, 2);
    cout << "Rotated by 2 left: ";
    for (int x : arr) cout << x << " "; // 3 4 5 1 2
    cout << endl;
    return 0;
}