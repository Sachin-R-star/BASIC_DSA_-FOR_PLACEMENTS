/*
=============================================================================================
Problem Name   : 4 Sum - All Quadruples
GFG Problem ID : 702139 (Slug: find-all-four-sum-numbers1732)
Category       : Medium (Arrays / Two Pointers / Sorting)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr` of integers and another number `k`, find all the unique quadruples from
the given array that sum up to `k`. Quadruples should be returned in lexicographical order.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Generalization of 3-Sum:
1. Array ko sort karo taaki duplicate removal aur two pointers easy ho jayein.
2. Two nested loops:
   - Outer loop `i` from 0 to n - 4 (Skip duplicates: `arr[i] == arr[i-1]`).
   - Second loop `j` from i + 1 to n - 3 (Skip duplicates: `arr[j] == arr[j-1]`).
   - Inner Two Pointers: `left = j + 1`, `right = n - 1`.
   - Calculate `sum = (long long)arr[i] + arr[j] + arr[left] + arr[right]`.
   - If `sum == k`:
     - Add `{arr[i], arr[j], arr[left], arr[right]}` to answer.
     - Move pointers past duplicate elements!
   - If `sum < k`: `left++`
   - If `sum > k`: `right--`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: 4 Sum - All Quadruples
Input Initialization from main():
  - vector<int> arr = {0, 0, 2, 1, 1
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n^3)
- Space Complexity : O(1) auxiliary
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& arr, int k) {
        vector<vector<int>> res;
        int n = arr.size();
        sort(arr.begin(), arr.end());

        for (int i = 0; i < n - 3; i++) {
            if (i > 0 && arr[i] == arr[i - 1]) continue;

            for (int j = i + 1; j < n - 2; j++) {
                if (j > i + 1 && arr[j] == arr[j - 1]) continue;

                int left = j + 1, right = n - 1;
                while (left < right) {
                    long long sum = (long long)arr[i] + arr[j] + arr[left] + arr[right];

                    if (sum == k) {
                        res.push_back({arr[i], arr[j], arr[left], arr[right]});
                        left++;
                        right--;
                        while (left < right && arr[left] == arr[left - 1]) left++;
                        while (left < right && arr[right] == arr[right + 1]) right--;
                    } else if (sum < k) {
                        left++;
                    } else {
                        right--;
                    }
                }
            }
        }

        return res;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {0, 0, 2, 1, 1};
    int k = 3;
    auto res = solver.fourSum(arr, k);
    cout << "Quadruples with sum 3: ";
    for (auto& quad : res) {
        cout << "[" << quad[0] << " " << quad[1] << " " << quad[2] << " " << quad[3] << "] ";
    }
    cout << endl;
    return 0;
}