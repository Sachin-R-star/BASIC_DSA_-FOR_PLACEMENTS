/*
=============================================================================================
Problem Name   : Find Pair Given Difference
GFG Problem ID : 701559 (Slug: find-pair-given-difference1559)
Category       : Easy (Hash Set / Two Pointers / Arrays)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` and a number `x`, find if there exists a pair of elements in the
array whose difference is `x` (i.e. `|arr[i] - arr[j]| = x` with `i != j`).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hash Set Method:
- Hash set `seen` maintain karte hain.
- Har element `num` ke liye:
  - Do cases: `num - x` ya `num + x` set me dekha gaya hai kya?
  - Agar haan, toh pair mil gaya! Return 1.
  - Set me `num` insert karo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_set`: Hash set jo O(1) average lookup me elements ki presence check karne aur duplicates hatane ke liye use hota hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
------------------------------------**-----------------------------------------------------------
Problem: Find Pair Given Difference
Input Initialization from main():
  - vector<int> arr = {5, 20, 3, 2, 5, 80
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n)
- Space Complexity : O(n)
*/

#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int findPair(int n, int x, vector<int> &arr) {
        unordered_set<int> seen;

        for (int num : arr) {
            if (seen.count(num - x) || seen.count(num + x)) {
                return 1;
            }
            seen.insert(num);
        }

        return -1;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {5, 20, 3, 2, 5, 80};
    int x = 78;
    cout << "Pair with difference 78 exists? " << (solver.findPair(arr.size(), x, arr) == 1 ? "Yes" : "No") << endl; // 80 - 2 = 78 (Yes)
    return 0;
}