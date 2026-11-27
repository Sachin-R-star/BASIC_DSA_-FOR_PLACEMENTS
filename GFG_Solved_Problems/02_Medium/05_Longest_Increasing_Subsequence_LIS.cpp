/*
=============================================================================================
Problem Name   : 05 Longest Increasing Subsequence LIS
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given array `a[]` of size `n`, find the length of the Longest Increasing Subsequence (LIS) in O(N log N) time.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Patience Sorting / Binary Search (tails array):
- Ek vector `tails` maintain karo jisme `tails[len - 1]` stores the smallest tail element of all increasing subsequences of length `len`.
- Har element `x` ke liye `std::lower_bound` se first element >= x dhoondho.
- Agar mila toh replace karo, nahi mila toh `tails.push_back(x)` karo.
- Final `tails.size()` hi LIS ki length hoti hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::lower_bound(tails.begin(), tails.end(), val)` binary search.
2. Greedy replacement preserves optimal subsequence tails.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [10, 9, 2, 5, 3, 7, 101, 18]
tails progression: [10] -> [9] -> [2] -> [2, 5] -> [2, 3] -> [2, 3, 7] -> [2, 3, 7, 101] -> [2, 3, 7, 18]
Length = 4.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N log N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int longestSubsequence(int n, int a[]) {
        vector<int> tails;

        for (int i = 0; i < n; i++) {
            auto it = lower_bound(tails.begin(), tails.end(), a[i]);
            if (it == tails.end()) {
                tails.push_back(a[i]);
            } else {
                *it = a[i]; // Replace
            }
        }
        return tails.size();
    }
};

int main() {
    Solution sol;
    int a[] = {0, 8, 4, 12, 2, 10, 6, 14, 1, 9, 5, 13, 3, 11, 7, 15};
    cout << "Length of LIS: " << sol.longestSubsequence(16, a) << " (Expected: 6)" << endl;
    return 0;
}