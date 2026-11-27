/*
=============================================================================================
Problem Name   : 12 Two Sum Pair with Given Sum
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given array `arr[]` of `n` integers and target `target`. Check if there exist two elements in the array whose sum equals `target`. Return true/false.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hash Set Lookup (One-Pass):
- Ek hash set `unordered_set<int> seen` maintain karo.
- Har element `x` ke liye: complement `rem = target - x`.
- Agar `seen.count(rem)` hai, return true.
- Warna `seen.insert(x)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `unordered_set<int>` average O(1) lookup.
2. Single pass algorithm.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 4, 45, 6, 10, 8], target = 16
x = 10 -> complement 6 is seen in array -> True.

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
    bool twoSum(const vector<int>& arr, int target) {
        unordered_set<int> seen;
        for (int num : arr) {
            int complement = target - num;
            if (seen.find(complement) != seen.end()) {
                return true; // Found pair
            }
            seen.insert(num);
        }
        return false;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {1, 4, 45, 6, 10, 8};
    cout << "Pair with sum 16 exists? " << (sol.twoSum(arr, 16) ? "Yes" : "No") << endl;
    return 0;
}