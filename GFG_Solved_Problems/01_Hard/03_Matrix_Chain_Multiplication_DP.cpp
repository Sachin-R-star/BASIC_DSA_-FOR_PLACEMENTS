/*
=============================================================================================
Problem Name : Matrix Chain Multiplication (MCM)
GFG Problem ID : 704556 (Slug: matrix-chain-multiplication0303)
Category : Hard (Dynamic Programming / Interval DP)
Difficulty : Hard
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko matrices ki dimensions ka ek array `arr` of size `N` diya gaya hai.
Matrix M[i] ki dimension hoti hai arr[i-1] 	imes arr[i].
Aapko matrices M1 	imes M2 	imes ... 	imes M[N-1] ko multiply karne ke liye MINIMUM number
of scalar multiplications find karni hain (Parenthesization order optimize karna hai).

Example:
- arr[] = [10, 20, 30, 40, 30] (4 Matrices: 10x20, 20x30, 30x40, 40x30)
- Optimal: (M1 x (M2 x M3)) x M4 -> Minimum multiplications: 30,000.

---------------------------------------------------------------------------------------------
2. INTUITION & INTERVAL DP TRANSITION
---------------------------------------------------------------------------------------------
Let dp(i, j) be the minimum operations to multiply matrices from index i to j:
- Base Case: i == j => 0 (Single matrix requires 0 multiplications).
- Partition at every k between i and j-1:
  cost = dp(i, k) + dp(k + 1, j) + arr[i - 1] 	imes arr[k] 	imes arr[j]
- dp(i, j) = min \{ cost \}
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 2D Vector Initialization:
   - vector<vector<int>> dp(n, vector<int>(n, 0)); n x n size ka DP matrix zero se initialize karta hai.
2. Nested Loops for Chain Length:
   - Outer loop chain length L (2 to n-1) par chalta hai, inner loop start index i aur split point k par.
3. INT_MAX Constant:
   - <climits> header se aane wala INT_MAX minimum cost find karne ke initial value ke roop mein use hota hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: arr = [10, 20, 30, 40], n = 4 (Matrices A1: 10x20, A2: 20x30, A3: 30x40)
- Length L = 2:
  * (A1*A2): dp[1][2] = 10 * 20 * 30 = 6000
  * (A2*A3): dp[2][3] = 20 * 30 * 40 = 24000
- Length L = 3:
  * (A1*A2*A3): dp[1][3] can split at k=1 or k=2:
    - k=1: dp[1][1] + dp[2][3] + 10 * 20 * 40 = 0 + 24000 + 8000 = 32000
    - k=2: dp[1][2] + dp[3][3] + 10 * 30 * 40 = 6000 + 0 + 12000 = 18000 (Min!)
Result = dp[1][3] = 18000.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N^3) - 3 nested loops (chain length, starting matrix, partition point k).
- Space Complexity : O(N^2) - N x N dynamic programming table.
*/

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

class Solution {
private:
    int solveMCM(int i, int j, const vector<int>& arr, vector<vector<int>>& dp) {
        if (i >= j) return 0;
        if (dp[i][j] != -1) return dp[i][j];

        int minCost = INT_MAX;
        for (int k = i; k < j; k++) {
            int cost = solveMCM(i, k, arr, dp) + 
                       solveMCM(k + 1, j, arr, dp) + 
                       arr[i - 1] * arr[k] * arr[j];
            minCost = min(minCost, cost);
        }

        return dp[i][j] = minCost;
    }

public:
    int matrixMultiplication(int N, const vector<int>& arr) {
        vector<vector<int>> dp(N, vector<int>(N, -1));
        return solveMCM(1, N - 1, arr, dp);
    }
};

int main() {
    Solution sol;
    vector<int> arr = {10, 20, 30, 40, 30};
    cout << "Minimum Multiplications: " << sol.matrixMultiplication(arr.size(), arr) 
         << " (Expected: 30000)" << endl;
    return 0;
}