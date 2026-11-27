/*
=============================================================================================
Problem Name   : Longest Subarray with Sum K
GFG Problem ID : 703043 (Slug: longest-sub-array-with-sum-k0809)
Category       : Medium (Prefix Sum / Hash Map / Arrays)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr[]` containing integers (can be positive, negative, and zero) and an
integer `k`, find the length of the longest subarray having sum equal to `k`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Prefix Sum + Hash Map:
- Running prefix sum calculate karte hain: `currSum += arr[i]`.
- Agar `currSum == k`, toh index 0 se i tak ka subarray sum k banata hai -> `maxLen = i + 1`.
- Agar `currSum - k` hamare map me pehle dekha gaya hai at index `prevIdx`, toh subarray
  `(prevIdx + 1 ... i)` ka sum exact `k` hoga!
  `maxLen = max(maxLen, i - prevIdx)`.
- Hash map me hum prefix sum ka SIRF FIRST OCCURRENCE store karte hain, kyunki jitna pehle
  dekha gaya hoga, utna lamba subarray milega!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_map`: Hash table implementation jo average O(1) time me key-value lookup aur frequency counting provide karta hai.
2. `std::map`: Red-Black Self-Balancing BST jo keys ko sorted order me maintain karta hai (O(log N) operations).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Longest Subarray with Sum K
Input Initialization from main():
  - int arr[] = {10, 5, 2, 7, 1, 9
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n)
- Space Complexity : O(n)
*/

#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int lenOfLongSubarr(int A[], int N, int K) {
        unordered_map<long long, int> prefixMap;
        long long sum = 0;
        int maxLen = 0;

        for (int i = 0; i < N; i++) {
            sum += A[i];

            if (sum == K) {
                maxLen = i + 1;
            }

            if (prefixMap.count(sum - K)) {
                maxLen = max(maxLen, i - prefixMap[sum - K]);
            }

            // Only insert first occurrence for max length
            if (!prefixMap.count(sum)) {
                prefixMap[sum] = i;
            }
        }

        return maxLen;
    }
};

int main() {
    Solution solver;
    int arr[] = {10, 5, 2, 7, 1, 9};
    int k = 15;
    cout << "Longest Subarray with Sum 15: " << solver.lenOfLongSubarr(arr, 6, k) << endl; // [5, 2, 7, 1] -> length 4
    return 0;
}