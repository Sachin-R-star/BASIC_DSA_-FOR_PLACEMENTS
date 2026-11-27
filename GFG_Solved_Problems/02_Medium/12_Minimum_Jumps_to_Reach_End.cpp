/*
=============================================================================================
Problem Name   : 12 Minimum Jumps to Reach End
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given array `arr[]` where `arr[i]` is max jump from index `i`, find min jumps to reach end. If not reachable, return -1.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Greedy Range Window Tracking:
- `maxReach = arr[0]`, `steps = arr[0]`, `jumps = 1`.
- Loop `i` from 1 to `n - 2`:
  * `maxReach = max(maxReach, i + arr[i])`
  * `steps--`
  * Agar `steps == 0`: naya jump lena padega (`jumps++`). Agar `i >= maxReach` return -1 (stuck). `steps = maxReach - i;`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Greedy BFS interval expansion.
2. O(N) single pass without DP.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 3, 5, 8, 9, 2, 6, 7, 6, 8, 9]
Jump 1: to index 1. Jump 2: to index 4. Jump 3: to end -> Total 3 jumps.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int minJumps(int arr[], int n) {
        if (n <= 1) return 0;
        if (arr[0] == 0) return -1;

        int maxReach = arr[0];
        int curEnd = arr[0];
        int jumps = 1;

        for (int i = 1; i < n; i++) {
            if (i == n - 1) return jumps; // Reached end!

            maxReach = max(maxReach, i + arr[i]);

            if (i == curEnd) {
                jumps++;
                curEnd = maxReach;
                if (curEnd <= i) return -1; // Cannot move forward
            }
        }
        return -1;
    }
};

int main() {
    Solution sol;
    int arr[] = {1, 3, 5, 8, 9, 2, 6, 7, 6, 8, 9};
    cout << "Min Jumps: " << sol.minJumps(arr, 11) << " (Expected: 3)" << endl;
    return 0;
}