/*
=============================================================================================
Problem Name   : Rectangle with Corners as 1 in Binary Matrix
GFG Problem ID : 706358 (Slug: find-rectangle-with-corners-as-1--141631)
Category       : Medium (Matrix / Hash Set / Combinatorics)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary matrix of dimensions `R x C`, find if there exists a rectangle whose all four
corners are 1. The rectangle can have any dimensions >= 1 x 1 (i.e. at least 2 distinct rows
and 2 distinct columns).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hume do distinct rows `r1` aur `r2` aur do distinct columns `c1` aur `c2` chahiye jisme:
  `mat[r1][c1] == 1 && mat[r1][c2] == 1 && mat[r2][c1] == 1 && mat[r2][c2] == 1`

Optimal Approach using Hash Set / Map:
- Har row ke liye dekho ki kaun-kaun se columns me 1 present hai.
- Unn columns ke saare pairs `(c1, c2)` consider karo.
- Ek hash map ya 2D array me store karo ki kya yeh pair `(c1, c2)` pehle kisi row me dekha gaya hai?
- Agar yeh pair pehle kisi row me dekha gaya tha, iska matlab past row me bhi `(c1, c2)` par 1 tha
  aur current row me bhi `(c1, c2)` par 1 hai -> 4 corners mil gaye! Return true immediately!
- Agar nahi dekha, toh record karo ki current row me pair dekha gaya hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_set`: Hash set jo O(1) average lookup me elements ki presence check karne aur duplicates hatane ke liye use hota hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Rectangle with Corners as 1 in Binary Matrix
Input Initialization from main():
  - vector<vector<int>> mat = {
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(R * C^2) in worst case
- Space Complexity : O(C^2) for tracking seen column pairs
*/

#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution {
public:
    bool ValidCorner(const vector<vector<int>>& matrix) {
        int r = matrix.size();
        if (r == 0) return false;
        int c = matrix[0].size();

        unordered_set<int> seenPairs;

        for (int i = 0; i < r; i++) {
            // Find all column indices having 1 in row i
            vector<int> ones;
            for (int j = 0; j < c; j++) {
                if (matrix[i][j] == 1) {
                    ones.push_back(j);
                }
            }

            // Check every pair of columns
            for (size[t] a = 0; a < ones.size(); a++) {
                for (size[t] b = a + 1; b < ones.size(); b++) {
                    int c1 = ones[a];
                    int c2 = ones[b];
                    int pairKey = c1 * 1000 + c2; // Hash encoding for (c1, c2)

                    if (seenPairs.count(pairKey)) {
                        return true; // Found matching rectangle!
                    }
                    seenPairs.insert(pairKey);
                }
            }
        }

        return false;
    }
};

int main() {
    Solution solver;
    vector<vector<int>> mat = {
        {1, 0, 0, 1, 0},
        {0, 0, 1, 0, 1},
        {0, 0, 0, 1, 0},
        {1, 0, 1, 0, 1}
    };
    cout << "Rectangle with corners as 1 exists: " << (solver.ValidCorner(mat) ? "Yes" : "No") << endl;
    return 0;
}