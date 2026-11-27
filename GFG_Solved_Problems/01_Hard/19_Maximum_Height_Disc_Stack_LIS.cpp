/*
=============================================================================================
Problem Name   : Maximum Height by Stacking Discs / Cuboids
GFG Problem ID : 700166 (Slug: maximum-height-by-stacking-cuboids)
Category       : Hard (Dynamic Programming / LIS Variant / Sorting / Greedy)
Difficulty     : Hard
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko `n` cuboids ya discs diye gaye hain jinki dimensions `[width, length, height]` hain.
Aap cuboids ko rotate kar sakte hain taaki koi bhi dimension uski height ban sake.
Aap cuboid `i` ke upar cuboid `j` tabhi rakh sakte hain jab cuboid `j` ki teeno dimensions
cuboid `i` se choti ya barabar hon (`w_j <= w_i && l_j <= l_i && h_j <= h_i`).
Aapko cuboids ko stack karke MAXIMUM TOTAL HEIGHT calculate karni hai.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Greedy Rotation + 3D LIS (Longest Increasing Subsequence):
Step 1: Greedy Orientation
  - Har cuboid ki maximum dimension ko hamesha uski HEIGHT banana optimal hoga!
  - Isliye har cuboid ke dimensions ko ascending order me sort karo: `sort(c.begin(), c.end())`.
  - Ab `cuboid[2]` hamesha maximum height ban gaya.

Step 2: Global Sorting
  - Saare cuboids ko lexicographically sort karo based on width, length, aur height.

Step 3: Longest Increasing Subsequence (LIS) on Heights:
  - `dp[i]` represent karta hai: cuboid `i` ko base banakar maximum total height.
  - Base case: `dp[i] = cuboids[i][2]`.
  - `for j = 0 to i - 1`:
    - Agar cuboid `j` cuboid `i` ke upar stack ho sakta hai:
      `if (c[j][0] <= c[i][0] && c[j][1] <= c[i][1] && c[j][2] <= c[i][2])`
      `dp[i] = max(dp[i], dp[j] + c[i][2])`
  - Max of all `dp[i]` hamara answer hoga.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `sort(cuboids[i].begin(), cuboids[i].end())`: Internal rotation.
2. `sort(cuboids.begin(), cuboids.end())`: Global topological order ordering.
3. DP memoization array: `vector<int> dp(n)`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Cuboids: [[50, 45, 20], [95, 37, 53], [45, 23, 12]]
Sort internally:
C1: [20, 45, 50], C2: [37, 53, 95], C3: [12, 23, 45]
Sort globally:
[12, 23, 45], [20, 45, 50], [37, 53, 95]
Check stacking:
[12, 23, 45] <= [20, 45, 50] <= [37, 53, 95] -> All 3 can be stacked!
Max Height = 45 + 50 + 95 = 190.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N^2) due to LIS dynamic programming.
- Space Complexity : O(N) for DP table.
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Disc {
    int radius, height;
};

class Solution {
public:
    int maxHeight(vector<Disc>& discs) {
        // Sort discs by radius
        sort(discs.begin(), discs.end(), [](const Disc& a, const Disc& b) {
            if (a.radius == b.radius) return a.height < b.height;
            return a.radius < b.radius;
        });

        int n = discs.size();
        vector<int> dp(n, 0);
        int maxH = 0;

        for (int i = 0; i < n; i++) {
            dp[i] = discs[i].height;
            for (int j = 0; j < i; j++) {
                if (discs[j].radius < discs[i].radius && discs[j].height < discs[i].height) {
                    dp[i] = max(dp[i], dp[j] + discs[i].height);
                }
            }
            maxH = max(maxH, dp[i]);
        }
        return maxH;
    }
};

int main() {
    vector<Disc> discs = {{2, 1}, {4, 3}, {1, 2}, {3, 4}};
    Solution sol;
    cout << "Max stack height: " << sol.maxHeight(discs) << endl;
    return 0;
}