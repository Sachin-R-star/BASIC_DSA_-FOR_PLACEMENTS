/*
=============================================================================================
Problem Name   : Knapsack with Duplicate Items
GFG Problem ID : 700434 (Slug: knapsack-with-duplicate-items4201)
Category       : Medium (Dynamic Programming / Unbounded Knapsack)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko N items diye gaye hain, jahan har item ka weight `wt[i]` aur value `val[i]` hai.
Aapko capacity `W` ka ek bag (knapsack) diya gaya hai.
Aap kisi bhi item ko jitni marzi chahein utni baar pick kar sakte hain (infinite supply / duplicate allowed).
Knapsack ke andar fit hone wale items ka MAXIMUM VALUE SUM calculate karo.

Example:
- Input  : N = 2, W = 3, val[] = [1, 1], wt[] = [2, 1]
- Output : 3  (Item 2 of weight 1 ko 3 baar lo -> total value = 1 + 1 + 1 = 3)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Recursive Pick & Repeat - O(2^W) Time)
- Logic:
  * For each item: try picking 0, 1, 2, ... times recursively until weight exceeds W.
- Bottleneck:
  * Exponential time complexity due to massive repeated calculations.

Approach 2: Optimal Approach (1D DP Array with Forward Iteration - O(N * W) Time, O(W) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * 0-1 Knapsack mein hum inner loop backward (`W down to wt[i]`) chalate the taaki item repeat na ho.
  * Unbounded Knapsack mein hum inner loop FORWARD (`wt[i] to W`) chalate hain taaki current item dubara pick ho sake!
- DP State:
  * `dp[w]` = Maximum value achievable with knapsack weight `w`.
  * Transition:
    `dp[w] = max(dp[w], val[i] + dp[w - wt[i]])` for `w` from `wt[i]` to `W`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Forward Loop Space Optimization:
   - `vector<int> dp(W + 1, 0);`
   - Single 1D array handles unbounded knapsack without 2D matrix overhead.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
W = 3, val = [1, 1], wt = [2, 1]
dp = [0, 0, 0, 0]
- Item 0 (wt=2, val=1):
  * w=2: dp[2] = max(0, 1 + dp[0]) = 1
  * w=3: dp[3] = max(0, 1 + dp[1]) = 1 -> dp = [0, 0, 1, 1]
- Item 1 (wt=1, val=1):
  * w=1: dp[1] = max(0, 1 + dp[0]) = 1
  * w=2: dp[2] = max(1, 1 + dp[1]) = 2
  * w=3: dp[3] = max(1, 1 + dp[2]) = 3 -> dp = [0, 1, 2, 3]
Result: dp[3] = 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(2^W), Space: O(W)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N * W) - Outer loop N items, inner loop capacity W.
  * Space Complexity : O(W) - 1D array of size W + 1.''*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int knapSack(int N, int W, int val[], int wt[]) {
        vector<int> dp(W + 1, 0);

        for (int i = 0; i < N; i++) {
            for (int w = wt[i]; w <= W; w++) {
                dp[w] = max(dp[w], val[i] + dp[w - wt[i]]);
            }
        }

        return dp[W];
    }
};

int main() {
    Solution solver;
    int val[] = {1, 4, 5, 7};
    int wt[] = {1, 3, 4, 5};
    int W = 8;
    cout << "Max Knapsack Profit: " << solver.knapSack(4, W, val, wt) << endl;
    return 0;
}