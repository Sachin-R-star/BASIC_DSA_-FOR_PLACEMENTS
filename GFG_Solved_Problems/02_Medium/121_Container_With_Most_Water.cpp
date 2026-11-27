/*
=============================================================================================
Problem Name   : Container With Most Water
GFG Problem ID : 700198 (Slug: container-with-most-water)
Category       : Medium (Arrays / Two Pointers / Greedy)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek array `arr` di gayi hai jahan har element ek vertical line ki height represent karta hai.
Do lines chuno jo x-axis ke saath milkar ek container banayein jisme MAXIMUM WATER contain ho sake.
Container ka maximum area return karo. Area = `(j - i) * min(arr[i], arr[j])`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Two Pointers Greedy Elimination:
- Maximum width se start karo: `left = 0`, `right = n - 1`.
- Area = `(right - left) * min(arr[left], arr[right])`.
- Pointer movement decision:
  * Area ka bottleneck CHOTI HEIGHT wali line hoti hai!
  * Agar hum badi height wali line ko move karenge, toh width bhi kam hogi aur height badhne ka fayda nahi hoga.
  * Isliye HAMESHA CHOTI HEIGHT wale pointer ko move karo:
    `if (arr[left] < arr[right]) left++; else right--;`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::max()` and `std::min()` from `<algorithm>`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 5, 4, 3], n = 4
- left = 0 (1), right = 3 (3): area = (3 - 0) * min(1, 3) = 3 * 1 = 3. maxArea = 3.
  arr[0] < arr[3] -> left++
- left = 1 (5), right = 3 (3): area = (3 - 1) * min(5, 3) = 2 * 3 = 6. maxArea = 6.
  arr[3] < arr[1] -> right--
- left = 1 (5), right = 2 (4): area = (2 - 1) * min(5, 4) = 1 * 4 = 4.
  arr[2] < arr[1] -> right--
Loop ends. Max Area = 6.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Har step par ek pointer move hota hai.
- Space Complexity : O(1) - Constant auxiliary space.''*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxWater(vector<int> &arr) {
        int left = 0, right = arr.size() - 1;
        int maxArea = 0;

        while (left < right) {
            int height = min(arr[left], arr[right]);
            int width = right - left;
            maxArea = max(maxArea, height * width);

            // Shorter side is the bottleneck, move it inward
            if (arr[left] < arr[right]) {
                left++;
            } else {
                right--;
            }
        }
        return maxArea;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    cout << "Max Water: " << sol.maxWater(arr) << " (Expected: 49)" << endl;
    return 0;
}