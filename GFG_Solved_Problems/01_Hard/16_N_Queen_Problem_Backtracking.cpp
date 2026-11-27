/*
=============================================================================================
Problem Name   : N-Queen Problem
GFG Problem ID : 700166 (Slug: n-queen-problem0315)
Category       : Hard (Backtracking / Recursion / Matrix)
Difficulty     : Hard
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer `n` diya gaya hai jo ek `n x n` chessboard ka size represent karta hai.
Aapko chessboard par `n` Queens ko is tarah place karna hai taaki koi bhi do Queens ek doosre
ko attack na kar sakein (yaani koi bhi do Queens same row, same column, ya same diagonal par na hon).
Har valid configuration ke liye Queens ki row positions (1-based index) return karni hain.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Backtracking Column by Column:
1. Har column `col` (0 se n-1) par exactly ek Queen aani chahiye.
2. Recursive function `solve(col, board, result)`:
   - Base Case: Agar `col == n`, matlab saari n Queens successfully place ho chuki hain!
     Current configuration ko result mein save karo aur return.
   - For every row `r` from 0 to n-1 in current column:
     * Check if placing Queen at `(r, col)` is safe:
       - Kya left side row mein koi Queen hai? (`board[r][c]`)
       - Kya upper-left diagonal mein koi Queen hai? (`r - i, col - i`)
       - Kya lower-left diagonal mein koi Queen hai? (`r + i, col - i`)
     * Agar safe hai:
       - Queen place karo: `board[r][col] = 1;`
       - Next column ke liye recurse karo: `solve(col + 1);`
       - Backtrack: `board[r][col] = 0;` taaki doosri rows bhi explore ho sakein.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `vector<vector<int>> result`:
   - Saari valid solutions store karne ke liye nested vector.
2. Hashing Optimization for O(1) Safety Check:
   - `leftRow[n]`, `upperDiagonal[2n - 1]`, `lowerDiagonal[2n - 1]` boolean arrays use karke
     safety check ko O(1) banaya ja sakta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 4:
- Col 0: Place Queen at Row 1
- Col 1: Try Row 0, 1 (attacked). Try Row 2 (attacked diagonally). Place Row 3.
- Col 2: Try Row 0 (safe). Place Row 0.
- Col 3: Row 0, 1, 2, 3 all attacked! -> Backtrack col 2, col 1...
- Eventually finds solutions: [2, 4, 1, 3] and [3, 1, 4, 2] (1-based row indices).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N!) - Har column me choices kam hoti jaati hain.
- Space Complexity : O(N^2) board space + O(N) recursion call stack.
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
private:
    void solve(int col, int n, vector<int>& board, vector<vector<int>>& result,
               vector<bool>& rowLookup, vector<bool>& upperDiag, vector<bool>& lowerDiag) {
        if (col == n) {
            result.push_back(board);
            return;
        }

        for (int row = 0; row < n; row++) {
            if (!rowLookup[row] && !lowerDiag[row + col] && !upperDiag[n - 1 + col - row]) {
                // Place queen at (row, col)
                board.push_back(row + 1); // 1-based row index
                rowLookup[row] = true;
                lowerDiag[row + col] = true;
                upperDiag[n - 1 + col - row] = true;

                solve(col + 1, n, board, result, rowLookup, upperDiag, lowerDiag);

                // Backtrack
                board.pop_back();
                rowLookup[row] = false;
                lowerDiag[row + col] = false;
                upperDiag[n - 1 + col - row] = false;
            }
        }
    }

public:
    vector<vector<int>> nQueen(int n) {
        vector<vector<int>> result;
        vector<int> board;
        vector<bool> rowLookup(n, false);
        vector<bool> upperDiag(2 * n - 1, false);
        vector<bool> lowerDiag(2 * n - 1, false);

        solve(0, n, board, result, rowLookup, upperDiag, lowerDiag);
        return result;
    }
};

int main() {
    Solution sol;
    auto ans = sol.nQueen(4);
    cout << "Total 4-Queen configurations: " << ans.size() << endl;
    for (auto& config : ans) {
        cout << "[ ";
        for (int row : config) cout << row << " ";
        cout << "]" << endl;
    }
    return 0;
}