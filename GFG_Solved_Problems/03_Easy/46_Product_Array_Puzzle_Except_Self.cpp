/*
=============================================================================================
Problem Name   : 46 Product Array Puzzle Except Self
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `nums[]`, construct product array `P[]` such that `P[i]` is equal to product of all elements except `nums[i]`. Do not use division.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Prefix and Suffix Products:
- Pass 1 (Left to Right): `P[i]` stores prefix product of elements before `i`.
- Pass 2 (Right to Left): Running suffix product multiply karte jao into `P[i]`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Division-free product computation.
2. Two linear passes in O(1) auxiliary space.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
nums = [10, 3, 5, 6, 2] -> P = [180, 600, 360, 300, 900].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(1) auxiliary
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<long long int> productExceptSelf(vector<long long int>& nums, int n) {
        vector<long long int> res(n, 1);

        // Prefix product
        long long int prefix = 1;
        for (int i = 0; i < n; i++) {
            res[i] = prefix;
            prefix *= nums[i];
        }

        // Suffix product
        long long int suffix = 1;
        for (int i = n - 1; i >= 0; i--) {
            res[i] *= suffix;
            suffix *= nums[i];
        }

        return res;
    }
};

int main() {
    Solution sol;
    vector<long long int> nums = {10, 3, 5, 6, 2};
    auto ans = sol.productExceptSelf(nums, 5);
    cout << "Products: ";
    for (auto x : ans) cout << x << " "; // 180 600 360 300 900
    cout << endl;
    return 0;
}