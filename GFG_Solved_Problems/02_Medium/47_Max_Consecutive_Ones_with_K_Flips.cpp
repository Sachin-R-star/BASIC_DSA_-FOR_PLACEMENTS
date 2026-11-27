/*
=============================================================================================
Problem Name   : Max Consecutive 1's with K Flips (Maximize Number of 1's)
GFG Problem ID : 702728 (Slug: maximize-number-of-1s0905)
Category       : Medium (Sliding Window / Two Pointers)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary array `arr[]` (containing only 0s and 1s) and an integer `k`. We can flip at most
`k` zeroes to 1s. Find the maximum number of consecutive 1's after performing at most `k` flips.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Yeh classic Sliding Window problem hai:
Hume sabse lamba subarray dhoondhna hai jisme maximum `k` zeroes ho!
Kyunki agar kisi window me zeroes ki count <= k hai, toh hum unn saare zeroes ko 1 me flip
kar sakte hain, aur poora window consecutive 1s ban jayega.

Two Pointers / Sliding Window:
  - `left = 0`, `right = 0`, `zeroCount = 0`, `maxLen = 0`.
  - Right pointer ko aage badhao:
    - Agar `arr[right] == 0`, toh `zeroCount++`.
  - Agar `zeroCount > k` ho jaye:
    - Window invalid ho gayi! Left pointer ko aage badhao jab tak `zeroCount <= k` na ho jaye.
    - Agar `arr[left] == 0`, toh `zeroCount--`.
    - `left++`.
  - Har step pe `maxLen = max(maxLen, right - left + 1)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Max Consecutive 1's with K Flips (Maximize Number of 1's)
Input Initialization from main():
  - vector<int> arr = {1, 0, 0, 1, 1, 0, 1, 0, 1, 1, 1
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n) - Har element maximum 2 baar process hota hai (ek baar right se, ek baar left se)
- Space Complexity : O(1) - Constant auxiliary memory
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxOnes(vector<int>& arr, int k) {
        int left = 0, zeroCount = 0, maxLen = 0;

        for (int right = 0; right < (int)arr.size(); right++) {
            if (arr[right] == 0) {
                zeroCount++;
            }

            while (zeroCount > k) {
                if (arr[left] == 0) {
                    zeroCount--;
                }
                left++;
            }

            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {1, 0, 0, 1, 1, 0, 1, 0, 1, 1, 1};
    int k = 2;
    cout << "Max Consecutive 1s with " << k << " flips: " << solver.maxOnes(arr, k) << endl;
    return 0;
}