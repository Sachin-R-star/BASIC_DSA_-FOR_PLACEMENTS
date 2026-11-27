/*
=============================================================================================
Problem Name   : 30 Find Missing and Repeating
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an unsorted array of size `n` with numbers from 1 to `n`. One number is missing and one appears twice. Find both.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Array Index Marking (O(1) Space):
- Har element `x = abs(arr[i])` ke liye index `x - 1` par visit karo:
  * Agar `arr[x - 1] < 0`: iska matlab `x` pehle dekha ja chuka hai -> Repeating element = `x`!
  * Else: `arr[x - 1] = -arr[x - 1]` (mark visited).
- Second pass mein jo index positive bacha hai, `index + 1` missing number hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Sign manipulation as in-place hash set.
2. `abs()` function to read marked numbers.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [2, 2], n = 2 -> Repeating = 2, Missing = 1.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/


#include<bits/stdc++.h>


#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

class Solution {
public:
    vector<int> findTwoElement(vector<int> arr, int n) {
        int repeating = -1, missing = -1;

        for (int i = 0; i < n; i++) {
            int val = abs(arr[i]);
            if (arr[val - 1] < 0) {
                repeating = val;
            } else {
                arr[val - 1] = -arr[val - 1];
            }
        }

        for (int i = 0; i < n; i++) {
            if (arr[i] > 0) {
                missing = i + 1;
                break;
            }
        }

        return {repeating, missing};
    }
};

int main() {
    Solution sol;
    vector<int> arr = {1, 3, 3};
    auto res = sol.findTwoElement(arr, 3);
    cout << "Repeating: " << res[0] << ", Missing: " << res[1] << " (Expected: 3, 2)" << endl;
    return 0;
}