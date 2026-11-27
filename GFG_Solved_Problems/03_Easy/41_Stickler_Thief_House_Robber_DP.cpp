/*
=============================================================================================
Problem Name   : 41 Stickler Thief House Robber DP
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Stickler the thief wants to loot money from houses in a street. No two adjacent houses can be looted. Find max money looted.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
House Robber Dynamic Programming:
- For house `i`:
  * Option 1: Loot house `i` -> `arr[i] + prev2`
  * Option 2: Skip house `i` -> `prev1`
  * `curr = max(arr[i] + prev2, prev1)`
- Space optimized to two variables.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Space-optimized 1D DP.
2. Choice diagram: Pick vs Don't Pick.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [5, 5, 10, 100, 10, 5] -> Max loot = 5 + 100 + 5 = 110.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
public:
    int FindMaxSum(int arr[], int n) {
        if (n == 0) return 0;
        if (n == 1) return arr[0];

        int prev2 = 0;
        int prev1 = arr[0];

        for (int i = 1; i < n; i++) {
            int take = arr[i] + prev2;
            int notTake = prev1;
            int curr = max(take, notTake);
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }
};

int main() {
    Solution sol;
    int arr[] = {6, 5, 5, 7, 4};
    cout << "Max Loot: " << sol.FindMaxSum(arr, 5) << " (Expected: 15 [6 + 5 + 4])" << endl;
    return 0;
}