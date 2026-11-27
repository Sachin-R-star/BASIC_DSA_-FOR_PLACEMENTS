/*
=============================================================================================
Problem Name : Partition a Set Into Two Subsets With Minimum Absolute Sum Difference
GFG Problem ID : 704140 (Slug: minimum-sum-partition3317)
Category : Hard (Dynamic Programming / 0-1 Knapsack / Subset Sum)
Difficulty : Hard
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek non-negative array `arr` of size `N` di gayi hai.
Aapko is array ko do disjoint subsets S1 aur S2 mein divide karna hai taaki unke sums ka
absolute difference |sum(S1) - sum(S2)| MINIMUM ho sake!

Example:
- arr[] = [1, 6, 11, 5]
- Subset 1: [1, 5, 6] -> Sum = 12
- Subset 2: [11] -> Sum = 11
- Absolute Difference: |12 - 11| = 1 (Minimum possible!)

---------------------------------------------------------------------------------------------
2. INTUITION & 0/1 KNAPSACK SUBSET SUM DP
---------------------------------------------------------------------------------------------
Mathematical Insight:
- Let TotalSum = sum arr[i].
- If sum(S1) = s, then sum(S2) = TotalSum - s.
- Absolute difference = |TotalSum - 2s|.
- Difference ko minimize karne ke liye, hum chahte hain ki s jitna ho sake (TotalSum / 2) ke kareeb ho!

Subset Sum DP Array:
- `dp[j]` = kya array ke kisi subset ka sum j banana possible hai?
- Target range: j from 0 to TotalSum / 2.
- Find the maximum s <= TotalSum / 2 such that `dp[s] == true`.
- Then minimum difference = TotalSum - 2s!
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 1D DP Array (Space Optimization):
   - vector<bool> dp(totalSum / 2 + 1, false);
   - Har element ke liye reverse loop: for (int j = target; j >= arr[i]; j--) chalaate hain taaki ek hi element multiple baar count na ho.
2. std::accumulate():
   - <numeric> header se aane wala accumulate(arr.begin(), arr.end(), 0) array ka total sum nikalta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: arr = [1, 6, 11, 5], n = 4
Total Sum = 1 + 6 + 11 + 5 = 23. Target = 23 / 2 = 11.
DP array of size 12 initialized to false, dp[0] = true.
- After arr[0]=1 : dp[1]=T, dp[0]=T
- After arr[1]=6 : dp[7]=T, dp[6]=T, dp[1]=T, dp[0]=T
- After arr[2]=11: dp[11]=T
- After arr[3]=5 : reachable sums include 11.
Closest reachable sum s1 <= 11 is 11.
Subset 1 sum = 11, Subset 2 sum = 23 - 11 = 12.
Minimum Difference = |12 - 11| = 1.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N * totalSum) - Pseudo-polynomial time dynamic programming.
- Space Complexity : O(totalSum / 2) - 1D boolean state array.
*/

#include <iostream>
#include <vector>
#include <numeric>
#include <cmath>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minDifference(int arr[], int n) {
        int totalSum = 0;
        for (int i = 0; i < n; i++) totalSum += arr[i];

        int target = totalSum / 2;

        // 1D DP array for space-optimized 0/1 Knapsack
        vector<bool> dp(target + 1, false);
        dp[0] = true; // Sum 0 is always possible with empty subset

        for (int i = 0; i < n; i++) {
            // Backward traversal to prevent using same element multiple times
            for (int j = target; j >= arr[i]; j--) {
                dp[j] = dp[j] || dp[j - arr[i]];
            }
        }

        // Find the closest possible sum to totalSum / 2
        for (int s = target; s >= 0; s--) {
            if (dp[s]) {
                return totalSum - 2 * s;
            }
        }

        return 0;
    }
};

int main() {
    Solution sol;
    int arr[] = {1, 6, 11, 5};
    cout << "Min Sum Partition Diff: " << sol.minDifference(arr, 4) << " (Expected: 1)" << endl;
    return 0;
}