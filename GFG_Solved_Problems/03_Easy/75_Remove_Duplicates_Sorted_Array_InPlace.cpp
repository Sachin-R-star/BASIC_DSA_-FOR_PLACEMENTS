/*
=============================================================================================
Problem Name   : 75 Remove Duplicates Sorted Array InPlace
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a sorted array `arr[]`, remove duplicates in-place such that each unique element appears at the front.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Two Pointers In-Place Compression:
- Pointer `idx = 0` (unique elements boundary).
- Loop `i` from 1 to `n - 1`: if `arr[i] != arr[idx]`, `arr[++idx] = arr[i]`.
- Return `idx + 1`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. In-place modification without extra vector.
2. Returns new valid length.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [2, 2, 2, 2, 2] -> result: [2], length 1.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int remove_duplicate(vector<int> &arr) {
        if (arr.empty()) return 0;
        int i = 0;
        for (int  j = 1; j < arr.size(); j++) {
            if (arr[j] != arr[i]) {
                i++;
                arr[i] = arr[j];
            }
        }
        return i + 1; // Count of unique elements
    }
};

int main() {
    Solution sol;
    vector<int> arr = {2, 2, 2, 2, 2};
    int k = sol.remove_duplicate(arr);
    cout << "Unique count: " << k << endl;
    return 0;
}