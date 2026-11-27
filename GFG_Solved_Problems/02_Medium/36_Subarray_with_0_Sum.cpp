/*
=============================================================================================
Problem Name   : 36 Subarray with 0 Sum
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given array `arr[]`, determine if there is a subarray (length >= 1) with sum equal to 0.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Prefix Sum + Hash Set:
- Running sum `currSum`.
- If `currSum == 0` or `seen.count(currSum)`: subarray with sum 0 exists! (kyunki prefix sum repeat hone ka matlab intermediate elements ka sum 0 tha).
- `seen.insert(currSum)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Mathematical identity: prefixSum[j] == prefixSum[i] => sum(i+1..j) == 0.
2. Average O(1) hash set lookup.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [4, 2, -3, 1, 6] -> prefix sums: 4, 6, 3, 4 (4 repeats!) -> Subarray [2, -3, 1] sum = 0.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(N)
*/

#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    bool subArrayExists(int arr[], int n) {
        unordered_set<long long> seenSums;
        long long prefixSum = 0;

        for (int i = 0; i < n; i++) {
            prefixSum += arr[i];

            if (prefixSum == 0 || seenSums.find(prefixSum) != seenSums.end()) {
                return true;
            }
            seenSums.insert(prefixSum);
        }
        return false;
    }
};

int main() {
    Solution sol;
    int arr[] = {4, 2, -3, 1, 6};
    cout << "Subarray with 0 sum exists? " << (sol.subArrayExists(arr, 5) ? "Yes" : "No") << " (Expected: Yes)" << endl;
    return 0;
}