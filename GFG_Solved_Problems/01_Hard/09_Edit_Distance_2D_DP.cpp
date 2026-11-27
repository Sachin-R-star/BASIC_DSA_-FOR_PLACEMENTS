/*
=============================================================================================
Problem Name : Edit Distance (Levenshtein Distance)
GFG Problem ID : 703912 (Slug: edit-distance3702)
Category : Hard (Dynamic Programming / Strings / Classical Algorithms)
Difficulty : Hard
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do strings `s1` aur `s2` di gayi hain.
Aapko string `s1` ko `s2` mein convert karne ke liye MINIMUM operations calculate karne hain.
Allowed operations (har ek ki cost = 1):
1. Insert a character.
2. Remove a character.
3. Replace a character.

Example:
- s1 = "geek", s2 = "gesek" -> 1 operation (Insert 's') -> Output: 1.
- s1 = "sunday", s2 = "saturday" -> Replace 'n' with 'r', insert 'a', insert 't' -> Output: 3.

---------------------------------------------------------------------------------------------
2. INTUITION & 2D DP STATE TRANSITIONS
---------------------------------------------------------------------------------------------
Let dp[i][j] be the minimum operations to convert s1[0 ... i-1] to s2[0 ... j-1]:
- Base Cases:
  * dp[i][0] = i: s2 empty hai, toh s1 ke saare i characters delete karne padenge.
  * dp[0][j] = j: s1 empty hai, toh s2 ke saare j characters insert karne padenge.
- Recurrence:
  * If s1[i - 1] == s2[j - 1]:
    dp[i][j] = dp[i - 1][j - 1] (Characters match, zero cost!).
  * Else:
    dp[i][j] = 1 + min(
      dp[i][j - 1], // Insert
      dp[i - 1][j], // Delete
      dp[i - 1][j - 1] // Replace
    )
Time: O(N 	imes M), Space: O(M) space-optimized!
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 2D Vector Allocation:
   - vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
2. std::min({a, b, c}):
   - C++11 initializer list syntax teen operations (insert, delete, replace) ka minimum ek line mein nikalne ke liye.
3. Base Case Setup:
   - dp[i][0] = i (deleting all characters) aur dp[0][j] = j (inserting all characters).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: s = "geek", t = "gesek"
m = 4, n = 5
- Match 'g' == 'g' -> dp[1][1] = dp[0][0] = 0
- Match 'e' == 'e' -> dp[2][2] = dp[1][1] = 0
- Mismatch 'e' vs 's':
  * Insert: dp[2][3] = 1 + min(delete, insert, replace) = 1 + dp[2][2] = 1
- Match remaining 'e' and 'k' -> Final dp[4][5] = 1 (insert 's').

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(M * N) - M x N table ke har cell ko constant operations mein fill kiya jata hai.
- Space Complexity : O(M * N) - DP table storage (can be optimized to O(min(M, N)) using two rows).
*/

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int editDistance(string s1, string s2) {
        int n = s1.length();
        int m = s2.length();

        // Space optimized using 2 rows
        vector<int> prev(m + 1, 0);
        vector<int> curr(m + 1, 0);

        for (int j = 0; j <= m; j++) prev[j] = j;

        for (int i = 1; i <= n; i++) {
            curr[0] = i;
            for (int j = 1; j <= m; j++) {
                if (s1[i - 1] == s2[j - 1]) {
                    curr[j] = prev[j - 1];
                } else {
                    curr[j] = 1 + min({prev[j], // Delete
                                       curr[j - 1], // Insert
                                       prev[j - 1] // Replace
                                      });
                }
            }
            prev = curr;
        }

        return prev[m];
    }
};

int main() {
    Solution sol;
    cout << "Edit Distance ("geek", "gesek"): " << sol.editDistance("geek", "gesek") << endl;
    cout << "Edit Distance ("sunday", "saturday"): " << sol.editDistance("sunday", "saturday") << endl;
    return 0;
}