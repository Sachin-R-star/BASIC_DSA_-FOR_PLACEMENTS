/*
=============================================================================================
Problem Name   : Partition Equal Subset Sum
GFG Problem ID : 700344 (Slug: subset-sum-problem2014)
Category       : Medium (Dynamic Programming / 0-1 Knapsack / Subset Sum)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek array `arr` di gayi hai. Aapko check karna hai ki kya is array ko do subsets
mein divide kiya ja sakta hai jinka SUM EQUAL ho.

Examples:
- Input  : arr[] = [1, 5, 11, 5]
  Output : true  (Subset 1: [1, 5, 5] = 11, Subset 2: [11] = 11)
- Input  : arr[] = [1, 3, 5]
  Output : false (Total sum = 9 is odd, equal half integer nahi ho sakta)

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
0-1 Knapsack Subset Sum Reduction:
1. Agar total sum ODD hai, toh use do barabar integers mein baantna IMPOSSIBLE hai! Turant return `false`.
2. Agar total sum EVEN hai, toh target sum = `totalSum / 2`.
3. Ab problem reduce ho gayi: "Kya array mein koi aisa subset exist karta hai jiska sum target ke barabar ho?"
4. DP State:
   - `dp[j]` = boolean indicating whether sum `j` is possible.
   - Base: `dp[0] = true`.
   - Har element `num` ke liye reverse loop chalao:
     `for (int j = target; j >= num; j--) dp[j] = dp[j] || dp[j - num];`
   - Reverse loop ensures har element sirf ek baar use ho.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::accumulate()`:
   - Array elements ka sum single line me calculate karne ke liye.
2. Space-Optimized 1D Vector:
   - `vector<bool> dp(target + 1, false);`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 5, 11, 5]
Total sum = 22 -> Target = 11.
dp of size 12 initialized to false, dp[0] = true.
- After 1 : dp[1]=T, dp[0]=T
- After 5 : dp[6]=T, dp[5]=T, dp[1]=T, dp[0]=T
- After 11: dp[11] = dp[11] || dp[0] = true!
Target 11 achieved -> return true!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N * (totalSum / 2)) - Pseudo-polynomial time dynamic programming.
- Space Complexity : O(totalSum / 2) - 1D boolean array.''*/

#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

class Solution {
public:
    int equalPartition(int N, int arr[]) {
        int totalSum = 0;
        for (int i = 0; i < N; i++) totalSum += arr[i];

        // If sum is odd, cannot partition into 2 equal integers
        if (totalSum % 2 != 0) return 0;

        int target = totalSum / 2;
        vector<bool> dp(target + 1, false);
        dp[0] = true;

        for (int i = 0; i < N; i++) {
            for (int j = target; j >= arr[i]; j--) {
                dp[j] = dp[j] || dp[j - arr[i]];
            }
        }
        return dp[target] ? 1 : 0;
    }
};

int main() {
    Solution sol;
    int arr[] = {1, 5, 11, 5};
    cout << "Can partition into 2 equal subsets? " << sol.equalPartition(4, arr) << " (Expected: 1)" << endl;
    return 0;
}