/*
=============================================================================================
Problem Name   : Elements in First But Second (Missing in Second Array)
GFG Problem ID : 705423 (Slug: in-first-but-second5423)
Category       : Easy (Hash Set / Arrays)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given two arrays `a[]` and `b[]` of size `n` and `m` respectively. The task is to find all
elements present in `a[]` but not in `b[]` while maintaining original order in `a[]`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hash Set Lookup:
1. Doosre array `b` ke saare elements ko `unordered_set<long long> setB` me daalo.
2. Pehle array `a` ko iterate karo:
   - Agar `!setB.count(a[i])`:
     - Result me `a[i]` push karo.
3. Return result.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_set`: Hash set jo O(1) average lookup me elements ki presence check karne aur duplicates hatane ke liye use hota hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Elements in First But Second (Missing in Second Array)
Input Initialization from main():
  - vector<int> a = {1, 2, 3, 4, 5, 10
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n + m)
- Space Complexity : O(m)
*/

#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    vector<int> findMissing(vector<int>& a, vector<int>& b) {
        unordered_set<int> setB(b.begin(), b.end());
        vector<int> result;

        for (int x : a) {
            if (!setB.count(x)) {
                result.push_back(x);
            }
        }

        return result;
    }
};

int main() {
    Solution solver;
    vector<int> a = {1, 2, 3, 4, 5, 10};
    vector<int> b = {2, 3, 1, 0, 5};
    auto res = solver.findMissing(a, b);
    cout << "In first but not second: ";
    for (int x : res) cout << x << " "; // 4 10
    cout << endl;
    return 0;
}