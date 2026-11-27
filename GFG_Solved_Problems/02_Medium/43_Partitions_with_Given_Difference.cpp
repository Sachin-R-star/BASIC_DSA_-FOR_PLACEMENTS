/*
=============================================================================================
Problem Name   : Partitions with Given Difference
GFG Problem ID : 712675 (Slug: partitions-with-given-difference)
Category       : Medium (Dynamic Programming / Subset Sum / Knapsack Variation)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr` of `n` integers and an integer `d`. We have to partition `arr` into two
subsets S1 and S2 such that:
  1. S1 union S2 = arr
  2. sum(S1) - sum(S2) = d
  3. sum(S1) >= sum(S2)
Find the number of ways to partition the array modulo 10^9 + 7.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hume do subsets S1 aur S2 chahiye:
  sum(S1) + sum(S2) = total_sum
  sum(S1) - sum(S2) = d
Dono equations ko add karo:
  2 * sum(S1) = total_sum + d
  => sum(S1) = (total_sum + d) / 2
Iska matlab agar hum ek aisa subset S1 dhoondh lein jiska sum target = (total_sum + d) / 2 ho,
toh remaining elements apne aap S2 ban jayenge jiska difference d hoga!

Conditions to check:
  1. Agar (total_sum + d) odd hai, toh 2 se divisible nahi hoga, so answer = 0.
  2. Agar total_sum < d hai, toh difference d possible hi nahi hai, answer = 0.
  3. Ab problem reduce ho gayi: "Count Subsets with Sum = target".
  Isme 0s bhi array me ho sakte hain, toh DP table initialize karte waqt ya space-optimized
  1D array me 0 to target backwards loop lagana zaroori hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Partitions with Given Difference
Input Initialization from main():
  - vector<int> arr = {5, 2, 6, 4
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n * target) where target = (total_sum + d) / 2
- Space Complexity : O(target) using 1D DP table
*/

#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

class Solution {
    const int MOD = 1e9 + 7;
public:
    int countPartitions(int n, int d, vector<int>& arr) {
        int totalSum = 0;
        for (int x : arr) totalSum += x;

        // Validation: sum + d must be even and totalSum >= d
        if ((totalSum + d) % 2 != 0 || totalSum < d) return 0;

        int target = (totalSum + d) / 2;

        // dp[j] stores count of subsets with sum j
        vector<int> dp(target + 1, 0);
        dp[0] = 1; // 1 way to form sum 0

        for (int num : arr) {
            for (int j = target; j >= num; j--) {
                dp[j] = (dp[j] + dp[j - num]) % MOD;
            }
        }

        return dp[target];
    }
};

int main() {
    Solution solver;
    vector<int> arr = {5, 2, 6, 4};
    int d = 3;
    cout << "Partitions with Given Difference: " << solver.countPartitions(arr.size(), d, arr) << endl;
    return 0;
}