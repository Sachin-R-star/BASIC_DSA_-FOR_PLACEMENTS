/*
=============================================================================================
Problem Name   : 31 Union of Arrays with Duplicates
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given two arrays `a[]` and `b[]`, find the count of distinct elements in the union of both arrays.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hash Set Property:
- C++ `unordered_set<int> s` uniquely elements store karta hai.
- Dono arrays ke saare elements set me insert kar do.
- `s.size()` union count hoga.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `unordered_set::insert()` automatic deduplication.
2. Linear insertion.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
a = [1, 2, 3], b = [2, 3, 4] -> Set: {1, 2, 3, 4} -> Count = 4.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(n + m)
Space Complexity: O(n + m)
*/

#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    int doUnion(int a[], int n, int b[], int m) {
        unordered_set<int> s;
        for (int i = 0; i < n; i++) s.insert(a[i]);
        for (int i = 0; i < m; i++) s.insert(b[i]);
        return s.size(); // Count of distinct elements in union
    }
};

int main() {
    Solution sol;
    int a[] = {1, 2, 3, 4, 5};
    int b[] = {1, 2, 3};
    cout << "Union size: " << sol.doUnion(a, 5, b, 3) << " (Expected: 5)" << endl;
    return 0;
}      