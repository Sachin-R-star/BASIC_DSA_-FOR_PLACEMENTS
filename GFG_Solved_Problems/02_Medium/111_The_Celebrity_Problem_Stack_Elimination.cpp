/*
=============================================================================================
Problem Name   : The Celebrity Problem
GFG Problem ID : 700193 (Slug: the-celebrity-problem)
Category       : Medium (Stacks / Two Pointers / Elimination Strategy)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Ek party mein N log hain (0 to N - 1). Ek "Celebrity" wo person hota hai:
1. Jise party ke baaki sabhi (N - 1) log JAANTE hain.
2. Aur jo party ke KISI BHI person ko NAHI JAANTA.
Matrix `M[i][j] = 1` means person `i` knows person `j`.
Celebrity ka index find karo, agar koi celebrity nahi hai toh -1 return karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Two Pointers / Elimination Strategy (O(N) Time, O(1) Space):
- Do pointers lo: `top = 0`, `down = n - 1`.
- While `top < down`:
  * Agar `M[top][down] == 1`: `top` knows `down` -> `top` kabhi celebrity nahi ho sakta! Eliminate: `top++`.
  * Agar `M[top][down] == 0`: `top` does NOT know `down` -> `down` celebrity nahi ho sakta (kyunki celebrity ko sab jaante hain)! Eliminate: `down--`.
- Potential candidate = `top`.
- Verification Pass:
  * Check candidate's row: must be ALL 0s (except self).
  * Check candidate's column: must be ALL 1s (except self).
  * Agar valid hai, return candidate, else -1.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. 2D Vector Traversal: `mat[i][candidate]` and `mat[candidate][i]`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 3, M = [[0, 1, 0], [0, 0, 0], [0, 1, 0]]
top = 0, down = 2
- M[0][2] == 0 -> 2 cannot be celebrity -> down = 1
- M[0][1] == 1 -> 0 cannot be celebrity -> top = 1
top == down == 1. Candidate = 1.
Verification for 1:
- Row 1: [0, 0, 0] -> knows nobody -> OK!
- Col 1: M[0][1]=1, M[2][1]=1 -> known by everyone -> OK!
Result: Celebrity is 1.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Elimination takes N comparisons, verification takes 2N checks.
- Space Complexity : O(1) - Strictly constant space.''*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int celebrity(vector<vector<int> >& mat) {
        int n = mat.size();
        int top = 0, down = n - 1;

        while (top < down) {
            if (mat[top][down] == 1) {
                top++;
            } else {
                down--;
            }
        }

        int candidate = top;

        // Verify candidate
        for (int i = 0; i < n; i++) {
            if (i == candidate) continue;
            // Celebrity must know nobody, and everybody must know celebrity
            if (mat[candidate][i] == 1 || mat[i][candidate] == 0) {
                return -1;
            }
        }
        return candidate;
    }
};

int main() {
    Solution sol;
    vector<vector<int>> mat = {
        {0, 1, 0},
        {0, 0, 0},
        {0, 1, 0}
    };
    cout << "Celebrity: " << sol.celebrity(mat) << " (Expected: 1)" << endl;
    return 0;
}