/*
=============================================================================================
Problem Name : Largest Element in Array
GFG Problem ID : 703297 (Slug: largest-element-in-array4009)
Category : Basic (Arrays / Linear Scan)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek array `arr` of size `n` di gayi hai. Aapko array ka sabse bada (maximum) element find
karke return karna hai.

Example:
- Input : arr[] = [1, 8, 7, 56, 90]
- Output : 90

---------------------------------------------------------------------------------------------
2. INTUITION & APPROACH (Linear Scan)
---------------------------------------------------------------------------------------------
- Initialize `maxVal = arr[0]`.
- Array ko 1 se n-1 tak iterate karo.
- Har element ke liye: `if (arr[i] > maxVal) maxVal = arr[i];`
- At the end, `maxVal` will hold the maximum element.
- Time Complexity: O(N), Space: O(1).
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Range-based for loop:
   - for (int x : arr) traverses each element cleanly.
2. std::max():
   - maxVal = max(maxVal, x) updates running maximum.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: arr = [1, 8, 7, 56, 90]
Initial: maxVal = arr[0] = 1
- x = 8  : max(1, 8) = 8
- x = 7  : max(8, 7) = 8
- x = 56 : max(8, 56) = 56
- x = 90 : max(56, 90) = 90
Result: 90.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Single linear scan of N elements.
- Space Complexity : O(1) - Constant auxiliary space.
*/

#include <iostream>
#include <vector>
#include <algorithm> // for max
using namespace std;

class Solution {
public:
    int largest(const vector<int> &arr) {
        int maxVal = arr[0];
        for (size[t] i = 1; i < arr.size(); i++) {
            if (arr[i] > maxVal) {
                maxVal = arr[i];
            }
        }
        return maxVal;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {1, 8, 7, 56, 90};
    cout << "Largest element: " << sol.largest(arr) << endl;
    return 0;
}