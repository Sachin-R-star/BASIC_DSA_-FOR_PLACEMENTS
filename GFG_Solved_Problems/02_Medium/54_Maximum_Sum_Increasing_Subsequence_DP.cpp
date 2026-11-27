/*
=============================================================================================
Problem Name   : Maximum Sum Increasing Subsequence
GFG Problem ID : 700346 (Slug: maximum-sum-increasing-subsequence4749)
Category       : Medium (Dynamic Programming / LIS Variation)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek array di gayi hai. Aapko ek aisi subsequence find karni hai jo STRICTLY
INCREASING ho aur jiska elements ka SUM MAXIMUM ho.
Us maximum sum ki value return karo.

Examples:
- Input  : arr[] = [1, 101, 2, 3, 100], n = 5
  Output : 106  (Subsequence: [1, 2, 3, 100] -> Sum = 1 + 2 + 3 + 100 = 106)
- Input  : arr[] = [4, 1, 2, 3], n = 4
  Output : 6    (Subsequence: [1, 2, 3] -> Sum = 6)

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Variation of Longest Increasing Subsequence (LIS):
- LIS mein hum subsequence ki LENGTH maximize karte hain: `dp[i] = 1 + max(dp[j])`.
- Yahan hum subsequence ka SUM maximize kar rahe hain: `dp[i] = arr[i] + max(dp[j])`.
- DP State:
  * `dp[i]` = Maximum sum of increasing subsequence ending at index `i`.
  * Shuruat mein har element akela subsequence bana sakta hai, so `dp[i] = arr[i]`.
- Transition:
  * Har `i` (1 to n-1) ke liye, pehle ke sabhi indices `j` (0 to i-1) check karo.
  * Agar `arr[j] < arr[i]` (strictly increasing) aur `dp[j] + arr[i] > dp[i]`:
    `dp[i] = dp[j] + arr[i]`.
- Answer = `max(dp[0], dp[1], ..., dp[n - 1])`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Array / Vector Initialization with original values:
   - `vector<int> dp = arr;` copy constructor direct har cell me `arr[i]` initialize kar deta hai.
2. `*max_element(dp.begin(), dp.end())`:
   - Algorithm library ka function poore DP array ka maximum sum nikal deta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 101, 2, 3, 100]
Initial dp = [1, 101, 2, 3, 100]
- i = 1 (101): j = 0 (1 < 101) -> dp[1] = max(101, 1 + 101) = 102
- i = 2 (2)  : j = 0 (1 < 2)   -> dp[2] = max(2, 1 + 2) = 3
- i = 3 (3)  : j = 0 (1 < 3)   -> dp[3] = 4; j = 2 (2 < 3) -> dp[3] = max(4, 3 + 3) = 6
- i = 4 (100): j = 0 (1 < 100) -> 101; j = 2 (2 < 100) -> 103; j = 3 (3 < 100) -> 6 + 100 = 106
Result = max(dp) = 106.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N^2) - Two nested loops of length N.
- Space Complexity : O(N) - 1D DP array of size N.''*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxSumIS(int arr[], int n) {
        vector<int> dp(arr, arr + n);
        int maxSum = arr[0];

        for (int i = 1; i < n; i++) {
            for (int j = 0; j < i; j++) {
                if (arr[j] < arr[i]) {
                    dp[i] = max(dp[i], dp[j] + arr[i]);
                }
            }
            maxSum = max(maxSum, dp[i]);
        }
        return maxSum;
    }
};

int main() {
    Solution sol;
    int arr[] = {1, 101, 2, 3, 100, 4, 5};
    cout << "Max Sum IS: " << sol.maxSumIS(arr, 7) << " (Expected: 106 [1+2+3+100])" << endl;
    return 0;
}