/*
=============================================================================================
Problem Name   : Rod Cutting Problem
GFG Problem ID : 700433 (Slug: rod-cutting0840)
Category       : Medium (Dynamic Programming / Unbounded Knapsack)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko length `n` ki ek rod aur har piece length (1 se n) ka price array `price[]` diya gaya hai.
Aapko rod ko pieces mein cut karke MAXIMUM REVENUE (profit) obtain karna hai.
Aap kisi bhi length ke piece ko jitni marzi chahein utni baar cut kar sakte hain.

Example:
- Input  : price[] = [1, 5, 8, 9, 10, 17, 17, 20], n = 8
- Output : 22  (Length 2 ke pieces (5) aur length 6 ka piece (17) -> 5 + 17 = 22)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Recursion / Try All Cuts - O(2^N) Time)
- Logic:
  * Har length `i` (1 to n) ke liye: `maxVal = max(price[i-1] + cutRod(n - i))`.
- Bottleneck:
  * Exponential time O(2^N) due to overlapping subproblems.

Approach 2: Optimal Approach (Unbounded Knapsack 1D DP - O(N^2) Time, O(N) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Rod ki total capacity = `n`.
  * Items = cut pieces of length `1, 2, ..., n` with values `price[0], price[1], ..., price[n-1]`.
  * Kyunki ek piece ko MULTIPLE TIMES use kiya ja sakta hai, ye ek UNBOUNDED KNAPSACK problem hai!
- DP State:
  * `dp[j]` = Maximum revenue obtained from rod of length `j`.
  * Transition:
    `dp[j] = max(dp[j], price[i - 1] + dp[j - i]) for all piece lengths i <= j`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 1D DP Forward Loop:
   - Unbounded knapsack mein inner loop forward direction mein chalta hai (`for j = i to n`) taaki same cut multiple times consider ho sake.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
price = [1, 5, 8], n = 3
dp initialized to size 4: [0, 0, 0, 0]
- Cut length 1 (price 1):
  * dp[1] = max(0, 1 + dp[0]) = 1
  * dp[2] = max(0, 1 + dp[1]) = 2
  * dp[3] = max(0, 1 + dp[2]) = 3 -> dp = [0, 1, 2, 3]
- Cut length 2 (price 5):
  * dp[2] = max(2, 5 + dp[0]) = 5
  * dp[3] = max(3, 5 + dp[1]) = 6 -> dp = [0, 1, 5, 6]
- Cut length 3 (price 8):
  * dp[3] = max(6, 8 + dp[0]) = 8 -> dp = [0, 1, 5, 8]
Result: dp[3] = 8.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(2^N), Space: O(N)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N^2) - Two nested loops from 1 to N.
  * Space Complexity : O(N) - 1D array of size N + 1.''*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int cutRod(int price[], int n) {
        vector<int> dp(n + 1, 0);

        for (int len = 1; len <= n; len++) {
            for (int i = 1; i <= len; i++) {
                dp[len] = max(dp[len], price[i - 1] + dp[len - i]);
            }
        }
        return dp[n];
    }
};

int main() {
    Solution sol;
    int price[] = {1, 5, 8, 9, 10, 17, 17, 20};
    cout << "Max Rod Cutting Profit: " << sol.cutRod(price, 8) << " (Expected: 22)" << endl;
    return 0;
}