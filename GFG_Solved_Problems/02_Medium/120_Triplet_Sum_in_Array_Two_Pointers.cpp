/*
=============================================================================================
Problem Name   : Triplet Sum in Array (3-Sum Target)
GFG Problem ID : 701241 (Slug: triplet-sum-in-array-1587115621)
Category       : Medium (Arrays / Two Pointers / Sorting)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array `arr` and an integer `target`, determine if there exists a triplet in the array
whose sum equals `target`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Sorting + Two Pointers (O(n^2)):
1. Array ko sort karo.
2. Har index `i` ko fix karo from 0 to n - 3:
   - Remaining target = `target - arr[i]`.
   - `left = i + 1`, `right = n - 1`.
   - While `left < right`:
     - If `arr[left] + arr[right] == remaining`: Return true!
     - If `arr[left] + arr[right] < remaining`: `left++`
     - Else: `right--`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Triplet Sum in Array (3-Sum Target)
Input Initialization from main():
  - vector<int> arr = {1, 4, 45, 6, 10, 8
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n^2)
- Space Complexity : O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool hasArrayTwoCandidates(vector<int>& arr, int target) {
        sort(arr.begin(), arr.end());
        int n = arr.size();

        for (int i = 0; i < n - 2; i++) {
            int left = i + 1, right = n - 1;
            int rem = target - arr[i];

            while (left < right) {
                int sum = arr[left] + arr[right];
                if (sum == rem) return true;
                else if (sum < rem) left++;
                else right--;
            }
        }

        return false;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {1, 4, 45, 6, 10, 8};
    int target = 13;
    cout << "Triplet with sum 13 exists? " << (solver.hasArrayTwoCandidates(arr, target) ? "Yes" : "No") << endl; // 1, 4, 8 -> 13
    return 0;
}