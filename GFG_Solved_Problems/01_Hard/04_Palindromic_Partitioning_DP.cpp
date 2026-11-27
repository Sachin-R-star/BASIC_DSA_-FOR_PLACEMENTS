/*
=============================================================================================
Problem Name : Palindromic Partitioning
GFG Problem ID : 704187 (Slug: palindromic-patitioning4845)
Category : Hard (Dynamic Programming / Strings / MCM Partitioning)
Difficulty : Hard
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek string `str` di gayi hai. Aapko minimum number of CUTS (partitions) find karne hain
taaki har substring ek PALINDROME ban jaye!

Example:
- str = "ababbbabbababa" -> Output: 3
- str = "aaabb" -> Cuts: "aaa" | "bb" -> 1 Cut!

---------------------------------------------------------------------------------------------
2. INTUITION & 1D DP OPTIMIZATION
---------------------------------------------------------------------------------------------
- Precompute palindrome table: `isPalin[i][j]` in O(N^2).
- Let dp[i] be the minimum cuts needed for suffix starting at index i:
  * If `isPalin[i][n-1] == true`: 0 cuts needed!
  * Otherwise: Try cutting at every j from i to n-1:
    If `isPalin[i][j]` is true, then 1 + dp[j + 1].
  * dp[i] = min \{ 1 + dp[j + 1] \}.
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 2D Boolean DP for Palindrome Precomputation:
   - vector<vector<bool>> isPal(n, vector<bool>(n, false));
   - Har substring (i, j) palindrome hai ya nahi, O(1) me check karne ke liye.
2. 1D DP for Minimum Cuts:
   - vector<int> dp(n, 0); jahan dp[i] represents minimum cuts needed for prefix s[0...i].

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: s = "aab", n = 3
- isPal matrix:
  * isPal[0][0] = true ('a'), isPal[1][1] = true ('a'), isPal[2][2] = true ('b')
  * isPal[0][1] = true ("aa")
  * isPal[0][2] = false ("aab"), isPal[1][2] = false ("ab")
- Cuts calculation:
  * i = 0: "a" is palindrome -> dp[0] = 0 cuts.
  * i = 1: "aa" is palindrome -> dp[1] = 0 cuts.
  * i = 2: "aab" is not pal.
    - split j=1: "aa" + "b" -> dp[0] + 1 = 0 + 1 = 1 cut.
    Result: dp[2] = 1 (Partition: "aa" | "b").

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N^2) - O(N^2) for palindrome precomputation + O(N^2) for 1D cut evaluation.
- Space Complexity : O(N^2) - N x N table for palindrome check and O(N) for cuts array.
*/

#include <iostream>
#include <string>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

class Solution {
public:
    int palindromicPartition(string str) {
        int n = str.length();

        // Step 1: Precompute isPalin table in O(N^2)
        vector<vector<bool>> isPalin(n, vector<bool>(n, false));
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {
                if (str[i] == str[j]) {
                    if (j - i <= 2 || isPalin[i + 1][j - 1]) {
                        isPalin[i][j] = true;
                    }
                }
            }
        }

        // Step 2: 1D DP for minimum cuts
        vector<int> dp(n + 1, 0);
        for (int i = n - 1; i >= 0; i--) {
            if (isPalin[i][n - 1]) {
                dp[i] = 0; // No cut needed
            } else {
                int minCuts = INT_MAX;
                for (int j = i; j < n; j++) {
                    if (isPalin[i][j]) {
                        minCuts = min(minCuts, 1 + dp[j + 1]);
                    }
                }
                dp[i] = minCuts;
            }
        }

        return dp[0];
    }
};

int main() {
    Solution sol;
    cout << "Min cuts for "aaabb" : " << sol.palindromicPartition("aaabb") << " (Expected: 1)" << endl;
    cout << "Min cuts for "ababbbabbababa" : " << sol.palindromicPartition("ababbbabbababa") << " (Expected: 3)" << endl;
    return 0;
}