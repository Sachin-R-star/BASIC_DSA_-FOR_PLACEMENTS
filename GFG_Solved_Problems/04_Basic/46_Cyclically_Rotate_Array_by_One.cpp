/*
=============================================================================================
Problem Name : Cyclically Rotate an Array by One
GFG Problem ID : 703298 (Slug: cyclically-rotate-an-array-by-one2614)
Category : Basic (Arrays / In-place Shift)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek array `arr` of size `n` di gayi hai.
Array ke saare elements ko cyclically right rotate karna hai by 1 position.
(Aakhiri element index 0 par aa jayega, aur baki sab ek-ek position right shift honge).

Example:
- Input : arr[] = [1, 2, 3, 4, 5]
- Output : [5, 1, 2, 3, 4]

---------------------------------------------------------------------------------------------
2. INTUITION & SHIFTING MECHANISM
---------------------------------------------------------------------------------------------
- Step 1: Aakhiri element ko save kar lo: `int last = arr[n - 1];`
- Step 2: Peeche se shuru karke har element ko ek step right move karo:
  `for (int i = n - 1; i > 0; i--) arr[i] = arr[i - 1];`
- Step 3: Saved `last` element ko index 0 par place kar do: `arr[0] = last;`
- Time: O(N), Space: O(1).
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Right Shift Traversal:
   - for (int i = n - 1; i > 0; i--) arr[i] = arr[i - 1];
   - Peeche se aage loop chalane se values overwrite nahi hoti.
2. Wrap-around Assignment:
   - arr[0] = last; puts the saved last element at index 0.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: arr = [1, 2, 3, 4, 5], n = 5
last = arr[4] = 5
- i = 4: arr[4] = arr[3] (4) -> [1, 2, 3, 4, 4]
- i = 3: arr[3] = arr[2] (3) -> [1, 2, 3, 3, 4]
- i = 2: arr[2] = arr[1] (2) -> [1, 2, 2, 3, 4]
- i = 1: arr[1] = arr[0] (1) -> [1, 1, 2, 3, 4]
Set arr[0] = last (5) -> [5, 1, 2, 3, 4].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Single backward pass of N elements.
- Space Complexity : O(1) - Constant auxiliary variable last.
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void rotate(vector<int>& arr) {
        int n = arr.size();
        if (n <= 1) return;

        // Step 1: Store last element
        int last = arr[n - 1];

        // Step 2: Shift all elements one step right from back
        for (int i = n - 1; i > 0; i--) {
            arr[i] = arr[i - 1];
        }

        // Step 3: Put last element at index 0
        arr[0] = last;
    }
};

int main() {
    Solution sol;
    vector<int> arr = {1, 2, 3, 4, 5};
    sol.rotate(arr);
    cout << "Rotated Array: ";
    for (int x : arr) cout << x << " ";
    cout << endl;
    return 0;
}