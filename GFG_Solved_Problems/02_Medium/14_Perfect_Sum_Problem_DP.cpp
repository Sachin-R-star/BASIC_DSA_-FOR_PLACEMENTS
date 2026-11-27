/*
=============================================================================================
Problem Name : Perfect Sum Problem (Count Subsets with Given Sum)
GFG Problem ID : 704213 (Slug: perfect-sum-problem5633)
Category : Medium (Dynamic Programming / 0-1 Knapsack / Modulo Arithmetic)
Difficulty : Medium
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. QUESTION CONCEPT & UNDERSTANDING (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek non-negative integers ka array `arr[]` of size `n` aur ek target integer `sum` diya gaya hai.
Aapko aise sabhi subsets count karne hain jinka element sum exactly equal to `sum` ho.
Kyunki answer bohot bada ho sakta hai, isliye answer modulo 10^9 + 7 (1000000007) return karna hai.

Example 1:
- Input: arr = [5, 2, 3, 10, 6, 8], sum = 10
- Subsets with sum 10:
  1. {5, 2, 3} -> 5 + 2 + 3 = 10
  2. {2, 8}    -> 2 + 8 = 10
  3. {10}      -> 10
- Output: 3

Important Note regarding 0s:
Agar array mein 0 present ho, toh {0, 5, 5} sum 10 ke liye {5, 5} aur {0, 5, 5} dono valid subsets hain.
1D DP array backward traverse karne par zeroes automatically sahi tarike se count ho jate hain.

---------------------------------------------------------------------------------------------
2. APPROACH EXPLANATION (Brute Force vs Optimal DP)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Recursive Pick / Don't Pick)
- Har element ke paas 2 choices hain:
  1. Pick karo: Target remaining = sum - arr[i].
  2. Don't pick karo: Target remaining = sum.
- Base condition: jab index n tak pahuch jaye, agar remaining sum == 0 ho toh return 1, else 0.
- Drawback: Overlapping subproblems repeat hote hain.
  Time Complexity: O(2^n) - Exponential, TLE for large n!
  Space Complexity: O(n) recursion stack space.

Approach 2: Optimal Dynamic Programming (1D Space-Optimized Knapsack DP - Used in Code)
- Yeh classic 0-1 Knapsack count subset sum problem hai.
- `dp[j]` store karega: "arr ke ab tak ke elements use karke sum `j` banane ke kitne tareeqe hain".
- Initialization:
  `dp[0] = 1` (kisi bhi set se sum 0 banane ka exactly 1 way hota hai: empty subset pick karna).
  Baaki sabhi `dp[j] = 0` (for j = 1 to sum).
- Transitions:
  Har element `arr[i]` ke liye, hum target `j` ko `sum` se lekar `arr[i]` tak ulta (backward) iterate karte hain:
  `dp[j] = (dp[j] + dp[j - arr[i]]) % 1000000007`
  Ulta loop isliye chalate hain taaki ek hi element ko multiple baar use na kar liya jaye (0-1 knapsack condition maintain rahe bina extra 2D array ke).
- Time Complexity: O(n * sum)
- Space Complexity: O(sum) auxiliary space.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & TRICKS USED IN CODE
---------------------------------------------------------------------------------------------
1. Modulo Arithmetic:
   - Har addition ke baad `% MOD` karte hain:
     `dp[j] = (dp[j] + dp[j - arr[i]]) % MOD;`
2. 1D Array Optimization:
   - 2D table `dp[n+1][sum+1]` ke bajaye single 1D vector `vector<int> dp(sum + 1, 0)` use ki gayi hai jisse space O(n * sum) se drop hokar sirf O(sum) ho jata hai.
3. Backward Loop:
   - `for (int j = sum; j >= arr[i]; j--)`: Backward iteration ensure karta hai ki current element `arr[i]` ko consider karte waqt hum previous row ke unmodified values use karein.

---------------------------------------------------------------------------------------------
4. STEP-BY-STEP DRY RUN
---------------------------------------------------------------------------------------------
Input: arr = [5, 2, 3, 10, 6, 8], sum = 10

Initial State:
dp size = 11 (indices 0 to 10)
dp = [1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]

Iteration 1: element = 5
- j = 10 down to 5:
  j = 5: dp[5] = dp[5] + dp[0] = 0 + 1 = 1
dp after 5: dp[0]=1, dp[5]=1, baaki 0.

Iteration 2: element = 2
- j = 10 down to 2:
  j = 7: dp[7] = dp[7] + dp[5] = 0 + 1 = 1 (subset {5, 2})
  j = 2: dp[2] = dp[2] + dp[0] = 0 + 1 = 1 (subset {2})
dp after 2: dp[0]=1, dp[2]=1, dp[5]=1, dp[7]=1.

Iteration 3: element = 3
- j = 10 down to 3:
  j = 10: dp[10] = dp[10] + dp[7] = 0 + 1 = 1 (subset {5, 2, 3} -> sum 10!)
  j = 8: dp[8] = dp[8] + dp[5] = 0 + 1 = 1 (subset {5, 3})
  j = 5: dp[5] = dp[5] + dp[2] = 1 + 1 = 2 (subsets {5}, {2, 3})
  j = 3: dp[3] = dp[3] + dp[0] = 0 + 1 = 1 (subset {3})

Iteration 4: element = 10
- j = 10: dp[10] = dp[10] + dp[0] = 1 + 1 = 2 (subset {10})

Iteration 5: element = 6
- updates intermediate dp values, dp[10] remains 2 (kyunki 10 - 6 = 4, dp[4] is 0).

Iteration 6: element = 8
- j = 10: dp[10] = dp[10] + dp[2] = 2 + 1 = 3 (subset {2, 8})

Final Result:
dp[10] = 3.
Matches expected output!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Brute Force:
- Time Complexity  : O(2^n)
- Space Complexity : O(n) (Recursion stack depth)

Optimal DP Approach (Implemented):
- Time Complexity  : O(n * sum) -> Outer loop runs n times, inner loop runs up to sum times.
- Auxiliary Space  : O(sum) -> Only a 1D vector of size (sum + 1) is used.
=============================================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int perfectSum(int arr[], int n, int sum) {
        int MOD = 1000000007;
        vector<int> dp(sum + 1, 0);
        dp[0] = 1; // 1 way to make sum 0 with empty set

        for (int i = 0; i < n; i++) {
            for (int j = sum; j >= arr[i]; j--) {
                dp[j] = (dp[j] + dp[j - arr[i]]) % MOD;
            }
        }
        return dp[sum];
    }
};

int main() {
    Solution sol;
    int arr[] = {5, 2, 3, 10, 6, 8};
    cout << "Subsets with sum 10: " << sol.perfectSum(arr, 6, 10) << " (Expected: 3)" << endl;
    return 0;
}
