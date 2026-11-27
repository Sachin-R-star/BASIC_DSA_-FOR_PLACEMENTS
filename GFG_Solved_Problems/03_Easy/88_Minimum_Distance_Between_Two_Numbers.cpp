/*
=============================================================================================
Problem Name   : Minimum Distance Between Two Numbers
GFG Problem ID : 700160 (Slug: minimum-distance-between-two-numbers)
Category       : Easy (Arrays / Two Pointers / Single Pass)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko size N ki ek array `a[]` aur do numbers `x` aur `y` diye gaye hain.
Array mein `x` aur `y` ke beech ka MINIMUM DISTANCE (absolute difference between their indices) find karo.
Agar `x` ya `y` array mein present nahi hai, toh `-1` return karo.

Example:
- Input  : a[] = [1, 2, 3, 2], x = 1, y = 2
- Output : 1  (x is at 0, y is at 1 -> distance = |1 - 0| = 1)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Nested Loops - O(N^2) Time)
- Logic: For every occurrence of x, scan all occurrences of y and find minimum |i - j|.

Approach 2: Optimal Approach (Single Pass Tracking Last Seen Indices - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Do variables maintain karo: `lastX = -1`, `lastY = -1`, aur `minDist = INT_MAX`.
  * Array ko 0 se N - 1 tak traverse karo:
    - If `a[i] == x`:
      * `lastX = i;`
      * If `lastY != -1`: `minDist = min(minDist, lastX - lastY);`
    - If `a[i] == y`:
      * `lastY = i;`
      * If `lastX != -1`: `minDist = min(minDist, lastY - lastX);`
  * Loop ke baad agar `minDist == INT_MAX`, return `-1`, else return `minDist`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::min()` from `<algorithm>`.
2. Single-pass linear scan with O(1) state variables.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
a = [3, 5, 4, 2, 6, 5, 6, 6, 5, 4, 8, 3], x = 3, y = 6
Initial: lastX = -1, lastY = -1, minDist = INF
- i=0: a[0]=3 (x) -> lastX = 0
- i=4: a[4]=6 (y) -> lastY = 4, minDist = 4 - 0 = 4
- i=6: a[6]=6 (y) -> lastY = 6, minDist = min(4, 6 - 0) = 4
- i=7: a[7]=6 (y) -> lastY = 7
- i=11: a[11]=3 (x) -> lastX = 11, minDist = min(4, 11 - 7) = 4
Result = 4.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N^2), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Strictly single pass through the array.
  * Space Complexity : O(1) - Constant auxiliary variables.''*/

#include <iostream>
#include <algorithm>
#include <climits>
#include <cmath>
using namespace std;

class Solution {
public:
    int minDist(int a[], int n, int x, int y) {
        int lastX = -1, lastY = -1;
        int minD = INT_MAX;

        for (int i = 0; i < n; i++) {
            if (a[i] == x) {
                lastX = i;
                if (lastY != -1) minD = min(minD, abs(lastX - lastY));
            }
            if (a[i] == y) {
                lastY = i;
                if (lastX != -1) minD = min(minD, abs(lastX - lastY));
            }
        }

        return (minD == INT_MAX) ? -1 : minD;
    }
};

int main() {
    Solution solver;
    int a[] = {1, 2, 3, 2};
    int n = sizeof(a) / sizeof(a[0]);
    cout << "Min distance between 1 and 2: " << solver.minDist(a, n, 1, 2) << endl; // 1
    return 0;
}