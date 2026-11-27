/*
=============================================================================================
Problem Name   : Next Permutation
GFG Problem ID : 700351 (Slug: next-permutation5226)
Category       : Medium (Arrays / Two Pointers / Combinatorics / In-place Permutation)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek array di gayi hai. Uska LEXICOGRAPHICALLY NEXT GREATER PERMUTATION find karo.
Agar aisa koi permutation exist nahi karta (array strictly descending sorted hai),
toh use lowest possible order (ascending order) mein rearrange karo. In-place modification karna hai.

Examples:
- Input  : arr = [1, 2, 3] -> Output : [1, 3, 2]
- Input  : arr = [3, 2, 1] -> Output : [1, 2, 3]

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Narayana Pandita's Algorithm (3 Standard Steps):
1. Find Pivot (Break Point):
   - Right se left scan karo aur pehla index `i` dhoondho jahan `arr[i] < arr[i + 1]`.
   - Agar aisa koi index nahi mila (array descending hai), toh poori array reverse karo and return.
2. Find Successor:
   - Right se left scan karo aur pehla index `j` dhoondho jahan `arr[j] > arr[i]`.
   - Swap karo: `swap(arr[i], arr[j])`.
3. Reverse Suffix:
   - Index `i + 1` se lekar end tak ki subarray ko reverse kar do taaki suffix minimum possible ban jaye!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::reverse(arr.begin() + i + 1, arr.end());`
2. `std::swap(arr[i], arr[j]);`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [1, 3, 5, 4, 2]
- Step 1: Scan right-to-left: 4>2, 5>4, 3<5 -> Pivot index i = 1 (arr[1] = 3).
- Step 2: Scan right-to-left for element > 3: arr[3] = 4 > 3 -> Swap 3 and 4 -> [1, 4, 5, 3, 2].
- Step 3: Reverse suffix after i (indices 2 to 4: [5, 3, 2]) -> [2, 3, 5].
Result: [1, 4, 2, 3, 5].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - At most 3 linear passes.
- Space Complexity : O(1) - In-place rearrangement.''*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& arr) {
        int n = arr.size();
        int pivot = -1;

        // Step 1: Find rightmost decreasing element
        for (int i = n - 2; i >= 0; i--) {
            if (arr[i] < arr[i + 1]) {
                pivot = i;
                break;
            }
        }

        // If no pivot found, array is in descending order -> reverse to lowest permutation
        if (pivot == -1) {
            reverse(arr.begin(), arr.end());
            return;
        }

        // Step 2: Find element just greater than pivot from right
        for (int i = n - 1; i > pivot; i--) {
            if (arr[i] > arr[pivot]) {
                swap(arr[i], arr[pivot]);
                break;
            }
        }

        // Step 3: Reverse suffix
        reverse(arr.begin() + pivot + 1, arr.end());
    }
};

int main() {
    Solution sol;
    vector<int> arr = {1, 2, 3};
    sol.nextPermutation(arr);
    cout << "Next Permutation of [1, 2, 3]: ";
    for (int x : arr) cout << x << " "; // 1 3 2
    cout << endl;
    return 0;
}