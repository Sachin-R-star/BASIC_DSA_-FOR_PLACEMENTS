/*
=============================================================================================
Problem Name   : 39 Value Equal to Index
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko 1-based indexing wala array `arr[]` of size `n` diya gaya hai. Aise saare elements return karo jinki value unke 1-based index ke barabar ho (`arr[i] == i + 1`).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Linear Scan:
- Loop `i` from 0 to `n - 1`:
  * Check `if (arr[i] == i + 1)`:
  * Result vector mein `arr[i]` push karo.
- Return result vector.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `vector<int> result` for dynamic output collection.
2. 1-based index conversion (`i + 1`).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [15, 2, 45, 12, 7]
i=0: arr[0]=15 != 1
i=1: arr[1]=2 == 2 -> Match! Add 2.
Result = [2].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1) auxiliary
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> valueEqualToIndex(const vector<int>& arr) {
        vector<int> res;
        for (int i = 0; i < (int)arr.size(); i++) {
            // 1-based position comparison
            if (arr[i] == i + 1) {
                res.push_back(arr[i]);
            }
        }
        return res;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {15, 2, 45, 12, 7};
    vector<int> res = sol.valueEqualToIndex(arr);
    cout << "Matching elements: ";
    for (int x : res) cout << x << " ";
    cout << endl;
    return 0;
}