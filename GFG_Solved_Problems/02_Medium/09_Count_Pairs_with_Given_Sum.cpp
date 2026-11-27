/*
=============================================================================================
Problem Name   : 09 Count Pairs with Given Sum
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given array `arr[]` and integer `k`, count all pairs `(i, j)` with `i < j` such that `arr[i] + arr[j] == k`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hash Map Frequency Tracking:
- Map `unordered_map<int, int> freq`.
- Har element `x` ke liye: complement `k - x` map me kitni baar aaya hai, utna count me add karo.
- `freq[x]++`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Single-pass hash map.
2. Avoids counting same pair twice.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 5, 7, 1], k = 6
x=1: count+=0, freq[1]=1
x=5: count+=freq[1]=1, freq[5]=1
x=7: count+=0
x=1: count+=freq[5]=1 -> Total = 2 pairs.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int getPairsCount(const vector<int>& arr, int k) {
        unordered_map<int, int> freq;
        int count = 0;

        for (int num : arr) {
            int target = k - num;
            if (freq.find(target) != freq.end()) {
                count += freq[target];
            }
            freq[num]++;
        }
        return count;
    }
};

int main() {
    Solution sol;
    cout << "Pairs with sum 6: " << sol.getPairsCount({1, 5, 7, 1}, 6) << " (Expected: 2)" << endl;
    return 0;
}