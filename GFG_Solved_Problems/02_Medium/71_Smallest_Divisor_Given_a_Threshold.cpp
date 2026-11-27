/*
=============================================================================================
Problem Name   : Smallest Divisor Given a Threshold
GFG Problem ID : 712208 (Slug: smallest-divisor)
Category       : Medium (Binary Search on Answer)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array of integers `nums` and an integer `threshold`, we need to find the smallest
divisor such that the sum of division results (each rounded up to the nearest integer) is
less than or equal to `threshold`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Yeh "Binary Search on Answer" pattern ka classic question hai:
1. Search Space:
   - Divisor ki minimum possible value = 1.
   - Divisor ki maximum possible value = max element in `nums` (kyunki max element se divide
     karne par har element ka result 1 aayega, which gives min sum = n).
2. Monotonic Property:
   - Jaise-jaise divisor BADHTA hai, har division ka result GHATTA hai (sum kam hota hai).
   - Agar kisi divisor `mid` par sum <= threshold hai, toh `mid` ek valid candidate hai.
     Hume SMALLEST divisor chahiye, toh hum left me aur chhota divisor dhoondhte hain (`high = mid - 1`).
   - Agar sum > threshold hai, toh divisor bahot chhota hai, usko badhana padega (`low = mid + 1`).

Ceiling Division Trick:
  `ceil(x / d)` integer arithmetic me hota hai: `(x + d - 1) / d`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Smallest Divisor Given a Threshold
Input Initialization from main():
  - vector<int> nums = {1, 2, 5, 9
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(n * log(max_elem))
- Space Complexity : O(1)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
    bool isValid(const vector<int>& nums, int divisor, int threshold) {
        long long sum = 0;
        for (int x : nums) {
            sum += (x + divisor - 1) / divisor; // ceil(x / divisor)
        }
        return sum <= threshold;
    }

public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low = 1;
        int high = *max_element(nums.begin(), nums.end());
        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (isValid(nums, mid, threshold)) {
                ans = mid;
                high = mid - 1; // Try finding smaller divisor
            } else {
                low = mid + 1; // Need larger divisor to reduce sum
            }
        }

        return ans;
    }
};

int main() {
    Solution solver;
    vector<int> nums = {1, 2, 5, 9};
    int threshold = 6;
    cout << "Smallest Divisor: " << solver.smallestDivisor(nums, threshold) << endl;
    return 0;
}