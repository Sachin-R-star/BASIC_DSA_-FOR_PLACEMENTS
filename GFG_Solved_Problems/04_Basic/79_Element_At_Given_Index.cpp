/*
=============================================================================================
Problem Name   : 79 Element At Given Index
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` and an index `key`, return the element at index `key`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Direct array index access: `return arr[key];`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 0-based array subscript operator `arr[key]`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [10, 20, 30], key = 1 -> Return 20.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int findElementAtIndex(const vector<int>& a, int key) {
        if (key >= 0 && key < (int)a.size()) {
            return a[key];
        }
        return -1;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {10, 20, 30, 40, 50};
    cout << "Element at index 2: " << sol.findElementAtIndex(arr, 2) << endl;
    return 0;
}