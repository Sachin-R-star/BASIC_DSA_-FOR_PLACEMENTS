/*
=============================================================================================
Problem Name   : Common Elements in Two Arrays
GFG Problem ID : 705420 (Slug: common-elements5420)
Category       : Easy (Hash Map / Frequency Counting / Sorting)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given two lists `v1` and `v2` of size `n` and `m` respectively. Return the common elements
in both the lists in sorted order. An element may appear multiple times if it is present
multiple times in both lists.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Frequency Count + Intersection:
1. First vector `v1` ke saare elements ki frequency map me store karo: `freq[x]++`.
2. Doosre vector `v2` ke elements iterate karo:
   - Agar `freq[x] > 0`:
     - Common element mil gaya! Result me push karo.
     - `freq[x]--` (taaki duplicate count handle ho sake).
3. Result ko sort karo: `sort(res.begin(), res.end())`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_map`: Hash table implementation jo average O(1) time me key-value lookup aur frequency counting provide karta hai.
2. `std::map`: Red-Black Self-Balancing BST jo keys ko sorted order me maintain karta hai (O(log N) operations).
3. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Common Elements in Two Arrays
Input Initialization from main():
  - vector<int> v1 = {3, 4, 2, 2, 4
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n + m + k log k) where k is common count
- Space Complexity : O(n)
*/

#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> common_element(vector<int> v1, vector<int> v2) {
        unordered_map<int, int> freq;
        for (int x : v1) freq[x]++;

        vector<int> result;
        for (int x : v2) {
            if (freq[x] > 0) {
                result.push_back(x);
                freq[x]--;
            }
        }

        sort(result.begin(), result.end());
        return result;
    }
};

int main() {
    Solution solver;
    vector<int> v1 = {3, 4, 2, 2, 4};
    vector<int> v2 = {3, 2, 2, 7};
    auto res = solver.common_element(v1, v2);
    cout << "Common elements: ";
    for (int x : res) cout << x << " "; // 2 2 3
    cout << endl;
    return 0;
}