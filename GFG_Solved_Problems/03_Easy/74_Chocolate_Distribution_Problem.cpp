/*
=============================================================================================
Problem Name   : 74 Chocolate Distribution Problem
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given array of chocolate packets and `m` students. Distribute packets such that difference between max and min chocolates given is minimized.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Sorting + Sliding Window of size `m`:
- Array ko sort karo.
- Har window of size `m` ke liye difference calculate karo: `arr[i + m - 1] - arr[i]`.
- Minimum difference answer hoga.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort`.
2. Linear window comparison.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [7, 3, 2, 4, 9, 12, 56], m = 3
Sorted: [2, 3, 4, 7, 9, 12, 56] -> Window [2, 3, 4] -> diff = 2.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N log N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

class Solution {
public:
    long long findMinDiff(vector<long long> a, long long n, long long m) {
        if (m == 0 || n == 0) return 0;
        sort(a.begin(), a.end());

        if (n < m) return -1;

        long long minDiff = LLONG_MAX;
        for (long long i = 0; i + m - 1 < n; i++) {
            long long diff = a[i + m - 1] - a[i];
            minDiff = min(minDiff, diff);
        }
        return minDiff;
    }
};

int main() {
    Solution sol;
    vector<long long> a = {3, 4, 1, 9, 56, 7, 9, 12};
    cout << "Min Diff for m=5: " << sol.findMinDiff(a, 8, 5) << " (Expected: 6 [7 - 1 or 9 - 3])" << endl;
    return 0;
}