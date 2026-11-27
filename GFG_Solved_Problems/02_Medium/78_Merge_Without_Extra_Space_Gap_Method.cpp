/*
=============================================================================================
Problem Name   : Merge Without Extra Space
GFG Problem ID : 700141 (Slug: merge-two-sorted-arrays-1587115620)
Category       : Medium (Arrays / Sorting / Shell Sort Gap Method / Two Pointers)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do already sorted arrays `a[]` of size N aur `b[]` of size M di gayi hain.
In dono arrays ko merge karke sorted order mein lana hai WITHOUT USING EXTRA SPACE (O(1) auxiliary space).
Modification ke baad `a[]` mein shuruat ke N sorted elements hone chahiye aur `b[]` mein baaki M sorted elements.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Gap Method (Shell Sort Intuition):
- Total elements = `N + M`.
- Initial `gap = ceil((N + M) / 2)`.
- Har gap ke liye:
  * Do pointers maintain karo distance `gap` par.
  * Agar pehla pointer array a mein hai aur doosra b mein, aur `a[i] > b[j]`, swap karo!
  * Agar dono a mein hain ya dono b mein hain aur inverted hain, swap karo!
- Gap ko har step par aadha karo: `gap = ceil(gap / 2)`.
- Jab gap 1 ho jaye aur compare ho jaye, process stop! Dono arrays perfectly sorted ho jaati hain.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Next Gap Calculation:
   - `int nextGap(int gap) { if (gap <= 1) return 0; return (gap / 2) + (gap % 2); }`
2. Cross-Array Index Handling:
   - Virtual index logic: `i < n ? a[i] : b[i - n]`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
a = [1, 5, 9], b = [2, 4, 7], n = 3, m = 3
Total = 6. Gap = 3.
- Compare a[0] (1) with b[0] (2): 1 < 2 (OK)
- Compare a[1] (5) with b[1] (4): 5 > 4 -> Swap! a=[1, 4, 9], b=[2, 5, 7]
- Compare a[2] (9) with b[2] (7): 9 > 7 -> Swap! a=[1, 4, 7], b=[2, 5, 9]
Next gap = 2, then gap = 1:
After gap = 1 passes: a = [1, 2, 4], b = [5, 7, 9]. Merged and sorted!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O((N + M) * log(N + M)) - Gap halves in each phase.
- Space Complexity : O(1) - Strictly in-place.''*/

#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

class Solution {
public:
    void merge(long long arr1[], long long arr2[], int n, int m) {
        int len = n + m;
        int gap = (len / 2) + (len % 2);

        while (gap > 0) {
            int left = 0, right = left + gap;

            while (right < len) {
                // Case 1: left in arr1, right in arr2
                if (left < n && right >= n) {
                    if (arr1[left] > arr2[right - n]) {
                        swap(arr1[left], arr2[right - n]);
                    }
                }
                // Case 2: both in arr2
                else if (left >= n) {
                    if (arr2[left - n] > arr2[right - n]) {
                        swap(arr2[left - n], arr2[right - n]);
                    }
                }
                // Case 3: both in arr1
                else {
                    if (arr1[left] > arr1[right]) {
                        swap(arr1[left], arr1[right]);
                    }
                }
                left++;
                right++;
            }

            if (gap == 1) break;
            gap = (gap / 2) + (gap % 2);
        }
    }
};

int main() {
    long long a1[] = {1, 3, 5, 7};
    long long a2[] = {0, 2, 6, 8, 9};
    Solution sol;
    sol.merge(a1, a2, 4, 5);
    cout << "arr1: "; for (long long x : a1) cout << x << " "; cout << endl;
    cout << "arr2: "; for (long long x : a2) cout << x << " "; cout << endl;
    return 0;
}