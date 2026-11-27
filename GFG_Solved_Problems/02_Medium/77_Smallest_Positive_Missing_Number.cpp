/*
=============================================================================================
Problem Name   : Smallest Positive Missing Number
GFG Problem ID : 700181 (Slug: smallest-positive-missing-number-1587115621)
Category       : Medium (Arrays / Index As Hash / In-place Marking)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek unsorted array di gayi hai jisme positive aur negative numbers dono hain.
Array mein sabse CHOTA MISSING POSITIVE INTEGER (>= 1) find karo.
Time complexity O(N) aur Space complexity O(1) honi chahiye.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Cycle Sort / Place Element at its Correct Index:
- N size ki array mein missing positive number hamesha range `[1...N+1]` ke andar hoga.
- Agar kisi element ki value `val` range `[1...N]` mein hai, toh uski correct position `val - 1` index par honi chahiye.
- Loop chalao: jab tak `arr[i] > 0 && arr[i] <= N && arr[arr[i] - 1] != arr[i]`,
  swap karo: `swap(arr[i], arr[arr[i] - 1])`.
- Second Pass:
  * Array ko traverse karo: pehla index `i` jahan `arr[i] != i + 1`, answer hoga `i + 1`.
  * Agar 1 se N tak sabhi present hain, toh answer `N + 1` hoga.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. While-loop Inside For-loop:
   - While loop har misplaced element ko uske right slot me bhejta hai. Har element maximum ek baar swap hota hai, so overall amortized O(N) time.
2. `std::swap()` in-place.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
arr = [3, 4, -1, 1], n = 4
- i = 0: arr[0]=3 -> swap with arr[2] (-1) -> [-1, 4, 3, 1]
- i = 0: arr[0]=-1 (negative, skip)
- i = 1: arr[1]=4 -> swap with arr[3] (1) -> [-1, 1, 3, 4]
- i = 1: arr[1]=1 -> swap with arr[0] (-1) -> [1, -1, 3, 4]
- i = 2: arr[2]=3 == 2+1 (OK)
- i = 3: arr[3]=4 == 3+1 (OK)
Second pass:
- index 0: 1 == 1
- index 1: -1 != 2 -> Missing number is 2!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Every element swapped into place at most once.
- Space Complexity : O(1) - Strictly in-place modification.''*/

#include <iostream>
#include <algorithm>
using namespace std;

class Solution {
public:
    int missingNumber(int arr[], int n) {
        for (int i = 0; i < n; i++) {
            while (arr[i] >= 1 && arr[i] <= n && arr[i] != arr[arr[i] - 1]) {
                swap(arr[i], arr[arr[i] - 1]);
            }
        }

        for (int i = 0; i < n; i++) {
            if (arr[i] != i + 1) {
                return i + 1;
            }
        }
        return n + 1;
    }
};

int main() {
    Solution sol;
    int arr[] = {1, 2, 3, 4, 5};
    cout << "Missing: " << sol.missingNumber(arr, 5) << " (Expected: 6)" << endl;
    int arr2[] = {0, -10, 1, 3, -20};
    cout << "Missing: " << sol.missingNumber(arr2, 5) << " (Expected: 2)" << endl;
    return 0;
}