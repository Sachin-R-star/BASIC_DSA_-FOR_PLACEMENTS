/*
=============================================================================================
Problem Name : Reverse Array in Groups
GFG Problem ID : 701191 (Slug: reverse-array-in-groups0255)
Category : Basic (Arrays / Two Pointers / Chunk Reversal)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek array `arr` of size `n` aur ek integer `k` diya gaya hai.
Aapko array ke elements ko `k-k` ke sub-arrays (groups) mein reverse karna hai.
Agar aakhir mein `k` se kam elements bachein, toh un bache hue elements ko bhi reverse karna hai.

Example:
- arr[] = [1, 2, 3, 4, 5], k = 3
- Group 1 (size 3): [1, 2, 3] -> [3, 2, 1]
- Group 2 (size 2 remaining): [4, 5] -> [5, 4]
- Output: [3, 2, 1, 5, 4]

---------------------------------------------------------------------------------------------
2. INTUITION & ALGORITHM
---------------------------------------------------------------------------------------------
- Loop chalao: `for (int i = 0; i < n; i += k)`
- Har group ki starting index `left = i`.
- Ending index `right = min(i + k - 1, n - 1)`.
- `left` aur `right` ke beech ke elements ko swap karke reverse kar do.
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. std::reverse():
   - <algorithm> header se reverse(start_it, end_it) bidirectional range ko in-place reverse karta hai.
2. Group Step Jump:
   - for (int i = 0; i < n; i += k)
   - Chunk boundary: min(i + k, n) handle karta hai jab last group size k se chota ho.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: arr = [1, 2, 3, 4, 5], k = 3, n = 5
- Group 1: i = 0, end = min(0+3, 5) = 3. Subarray [1, 2, 3] reversed to [3, 2, 1].
- Group 2: i = 3, end = min(3+3, 5) = 5. Subarray [4, 5] reversed to [5, 4].
Final Array: [3, 2, 1, 5, 4].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Har element exactly ek swap operation mein involve hota hai.
- Space Complexity : O(1) - In-place array modification.
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void reverseInGroups(vector<long long>& arr, int n, int k) {
        for (int i = 0; i < n; i += k) {
            int left = i;
            int right = min(i + k - 1, n - 1);

            // In-place group reversal
            while (left < right) {
                swap(arr[left], arr[right]);
                left++;
                right--;
            }
        }
    }
};

int main() {
    Solution sol;
    vector<long long> arr = {1, 2, 3, 4, 5};
    sol.reverseInGroups(arr, arr.size(), 3);
    cout << "Reversed in groups of 3: ";
    for (long long x : arr) cout << x << " ";
    cout << endl;
    return 0;
}