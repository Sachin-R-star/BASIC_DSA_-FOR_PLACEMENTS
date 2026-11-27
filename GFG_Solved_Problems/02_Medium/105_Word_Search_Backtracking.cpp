/*
=============================================================================================
Problem Name   : Word Search (2D Grid Word Search)
GFG Problem ID : 702088 (Slug: word-search)
Category       : Medium (Backtracking / DFS / Matrix)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a 2D board of characters and a word, find if the word exists in the grid.
The word can be constructed from letters of sequentially adjacent cells (horizontally or
vertically neighboring). The same letter cell may not be used more than once.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Standard Backtracking / DFS on 2D Grid:
1. Har cell `(i, j)` se start karke dekhte hain agar `board[i][j] == word[0]`.
2. DFS function `dfs(i, j, index)`:
   - Base case: Agar `index == word.length()`, iska matlab poora word match ho gaya -> return true!
   - Out of bounds check: `i < 0 || i >= R || j < 0 || j >= C` -> return false.
   - Character mismatch: `board[i][j] != word[index]` -> return false.
   - Visited marking: `char temp = board[i][j]; board[i][j] = '#';` (in-place marking bina extra space ke).
   - 4 directions me DFS call karo: Up, Down, Left, Right.
   - Backtrack step: `board[i][j] = temp;` cell ko restore karo taaki doosre paths ise use kar sakein.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Word Search (2D Grid Word Search)
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(R * C * 4^L) where L is length of word
- Space Complexity : O(L) for recursion call stack
*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
    int R, C;
    int dr[4] = {-1, 1, 0, 0};
    int dc[4] = {0, 0, -1, 1};

    bool dfs(vector<vector<char>>& board, string& word, int i, int j, int idx) {
        if (idx == (int)word.length()) return true;
        if (i < 0 || i >= R || j < 0 || j >= C || board[i][j] != word[idx]) {
            return false;
        }

        char temp = board[i][j];
        board[i][j] = '#'; // Mark visited

        for (int d = 0; d < 4; d++) {
            if (dfs(board, word, i + dr[d], j + dc[d], idx + 1)) {
                board[i][j] = temp;
                return true;
            }
        }

        board[i][j] = temp; // Backtrack
        return false;
    }

public:
    bool isWordExist(vector<vector<char>>& board, string word) {
        R = board.size();
        C = board[0].size();

        for (int i = 0; i < R; i++) {
            for (int j = 0; j < C; j++) {
                if (board[i][j] == word[0] && dfs(board, word, i, j, 0)) {
                    return true;
                }
            }
        }

        return false;
    }
};

int main() {
    Solution solver;
    vector<vector<char>> board = {
        {'A', 'B', 'C', 'E'},
        {'S', 'F', 'C', 'S'},
        {'A', 'D', 'E', 'E'}
    };
    cout << "Word 'ABCCED' exists? " << (solver.isWordExist(board, "ABCCED") ? "Yes" : "No") << endl;
    cout << "Word 'SEE' exists? " << (solver.isWordExist(board, "SEE") ? "Yes" : "No") << endl;
    cout << "Word 'ABCB' exists? " << (solver.isWordExist(board, "ABCB") ? "Yes" : "No") << endl;
    return 0;
}