/*
=============================================================================================
Problem Name   : Geek Jump (Frog Jump)
GFG Problem ID : 706248 (Slug: geek-jump)
Category       : Medium (Dynamic Programming / 1D DP / Space Optimization)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Ek mendhak (frog) stair 0 par khada hai aur stair (N - 1) par pahunchna chahta hai.
Har stair `i` par uski height `height[i]` hai.
Frog stair `i` se ya toh stair `(i + 1)` par jump kar sakta hai ya stair `(i + 2)` par.
Jump karne par lagne wali energy = `abs(height[i] - height[target])` hoti hai.
Mendhak ko stair (N - 1) tak pahunchne mein MINIMUM TOTAL ENERGY kitni lagegi?

Examples:
- Input  : height = [10, 20, 30, 10], n = 4
  Output : 20  (0 -> 1 -> 3 : |20-10| + |10-20| = 10 + 10 = 20)

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
DP State Formulation:
- `dp[i]` = stair `i` tak pahunchne ki minimum energy.
- Transition:
  * Stair `i` par do tareeqon se aaya ja sakta hai:
    1. Stair `(i - 1)` se 1-step jump: `dp[i - 1] + abs(height[i] - height[i - 1])`
    2. Stair `(i - 2)` se 2-step jump: `dp[i - 2] + abs(height[i] - height[i - 2])`
  * `dp[i] = min(jump1, jump2)`
- Space Optimization:
  * Kisi bhi moment par sirf `dp[i - 1]` aur `dp[i - 2]` ki zaroorat hoti hai.
  * Isliye `prev1` aur `prev2` variables se O(1) space me solve ho jata hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::abs()` from `<cmath>`:
   - Absolute energy difference calculate karne ke liye.
2. Space Optimization Variables:
   - `int prev2 = 0, prev1 = abs(height[1] - height[0]);`
   - Har iteration ke baad: `prev2 = prev1; prev1 = curr;`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
height = [10, 20, 30, 10], n = 4
- Base: prev2 = 0 (stair 0), prev1 = |20 - 10| = 10 (stair 1)
- i = 2 (height 30):
  * jump1 = prev1 + |30 - 20| = 10 + 10 = 20
  * jump2 = prev2 + |30 - 10| = 0 + 20 = 20
  * curr = min(20, 20) = 20 -> prev2 = 10, prev1 = 20
- i = 3 (height 10):
  * jump1 = prev1 + |10 - 30| = 20 + 20 = 40
  * jump2 = prev2 + |10 - 20| = 10 + 10 = 20
  * curr = min(40, 20) = 20 -> prev2 = 20, prev1 = 20
Final Output = 20.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Loop runs from 2 to N - 1.
- Space Complexity : O(1) - Sirf 3 scalar variables (prev1, prev2, curr).''*/

#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minimumEnergy(vector<int>& height, int n) {
        if (n <= 1) return 0;

        int prev2 = 0;
        int prev1 = abs(height[1] - height[0]);

        for (int i = 2; i < n; i++) {
            int jump1 = prev1 + abs(height[i] - height[i - 1]);
            int jump2 = prev2 + abs(height[i] - height[i - 2]);
            int curr = min(jump1, jump2);
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }
};

int main() {
    Solution sol;
    vector<int> h = {10, 20, 30, 10};
    cout << "Min energy: " << sol.minimumEnergy(h, 4) << " (Expected: 20)" << endl;
    return 0;
}