/*
=============================================================================================
Problem Name   : Unique Rows in Boolean Matrix
GFG Problem ID : 700445 (Slug: unique-rows-in-boolean-matrix)
Category       : Easy (Matrix / Hash Set / Trie)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek binary matrix `M[row][col]` diya gaya hai.
Aapko matrix ke saare UNIQUE ROWS ko unke original appearance ke order mein return karna hai.

Example:
- Input  : 
  1 1 0 1
  1 0 0 1
  1 1 0 1
- Output :
  1 1 0 1
  1 0 0 1  (3rd row duplicate hai, isliye ignore ho gayi)

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Compare Each Row with Previous Rows - O(R^2 * C) Time)
- Logic: Har row ke liye pichli saari rows se compare karo, agar identical hai toh skip karo.
- Bottleneck: O(R^2 * C) comparisons.

Approach 2: Optimal Approach (Hash Set of Vectors - O(R * C) Time, O(R * C) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Har row ko ek `vector<int>` banao.
  * `set<vector<int>> seen;` maintain karo.
  * Agar current row set mein pehle se nahi hai:
    - Result matrix mein add karo.
    - Set mein insert karo taaki future duplicate skip ho sake.
  * Return result.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `set<vector<int>>`: C++ sets can directly store and compare vectors lexicographically.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Matrix:
Row 0: [1, 0] -> not in set -> add to ans, set={[1, 0]}
Row 1: [1, 1] -> not in set -> add to ans, set={[1, 0], [1, 1]}
Row 2: [1, 0] -> already in set! -> duplicate skipped!
Result: [[1, 0], [1, 1]].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(R^2 * C), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(R * C log R) using std::set (or O(R * C) using Trie).
  * Space Complexity : O(R * C) to store unique rows.''*/

#include <iostream>
#include <vector>
#include <set>
using namespace std;

class Solution {
public:
    vector<vector<int>> uniqueRow(int M[100][100], int row, int col) {
        vector<vector<int>> result;
        set<vector<int>> seen;

        for (int i = 0; i < row; i++) {
            vector<int> currRow;
            for (int j = 0; j < col; j++) {
                currRow.push_back(M[i][j]);
            }
            if (!seen.count(currRow)) {
                seen.insert(currRow);
                result.push_back(currRow);
            }
        }

        return result;
    }
};

int main() {
    Solution solver;
    int M[100][100] = {
        {1, 1, 0, 1},
        {1, 0, 0, 1},
        {1, 1, 0, 1}
    };
    auto res = solver.uniqueRow(M, 3, 4);
    cout << "Unique rows count: " << res.size() << endl; // 2
    return 0;
}