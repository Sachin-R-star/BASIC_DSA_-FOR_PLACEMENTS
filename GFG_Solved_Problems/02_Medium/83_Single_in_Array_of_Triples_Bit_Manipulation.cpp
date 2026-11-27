/*
=============================================================================================
Problem Name   : Find Element Appearing Once When All Other Are Present Thrice
GFG Problem ID : 707278 (Slug: find-element-occuring-once-when-all-other-are-present-thrice)
Category       : Medium (Bit Manipulation / Arrays)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array of integers `arr[]` of size `N`, all elements appear three times except for
one element which appears only once. Find that single unique element in O(N) time and O(1) space.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Bit Manipulation Logic:
- Integers 32-bit ke hote hain (bit 0 se bit 31).
- Har bit position `i` ke liye, array ke saare elements ki `i`-th bit count karo.
- Jo elements 3 baar aaye hain, unki bits ka contribution 3 ka multiple hoga (0, 3, 6, 9...).
- Unique element ki wajah se jis position pe bit 1 hogi, us position ka total count `count % 3 == 1` dega!
- Is tarah har bit check karke hum single element ko bit-by-bit reconstruct kar sakte hain!

Alternative FSM Approach:
`ones` aur `twos` bitmasks maintain karke bhi O(1) space me direct solve ho jata hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Find Element Appearing Once When All Other Are Present Thrice
Input Initialization from main():
  - vector<int> arr = {1, 10, 1, 1
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(32 * N) = O(N)
- Space Complexity : O(1)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int getSingle(vector<int>& arr) {
        int result = 0;

        for (int bit = 0; bit < 32; bit++) {
            int count = 0;
            for (int num : arr) {
                if ((num >> bit) & 1) {
                    count++;
                }
            }
            if (count % 3 != 0) {
                result |= (1 << bit);
            }
        }

        return result;
    }
};

int main() {
    Solution solver;
    vector<int> arr = {1, 10, 1, 1};
    cout << "Single element in [1, 10, 1, 1]: " << solver.getSingle(arr) << endl;
    vector<int> arr2 = {6, 2, 5, 2, 2, 6, 6};
    cout << "Single element in [6, 2, 5, 2, 2, 6, 6]: " << solver.getSingle(arr2) << endl;
    return 0;
}