/*
=============================================================================================
Problem Name   : 32 Floyd Warshall All Pairs Shortest Path
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a directed graph matrix, find shortest path between all pairs of vertices in-place.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Dynamic Programming via Intermediate Vertices `k`:
- For each intermediate vertex `k` from 0 to `V - 1`:
  * For each source `i`:
    * For each destination `j`:
      `dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j])`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. All-pairs shortest path in O(V^3).
2. Works with negative edge weights (detects negative cycles if dist[i][i] < 0).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Computes shortest distance matrix between all pairs of nodes.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(V^3)
Space Complexity: O(1) auxiliary (in-place matrix)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void shortest_distance(vector<vector<int>>& matrix) {
        int n = matrix.size();

        // Intermediate vertex k
        for (int k = 0; k < n; k++) {
            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {
                    if (matrix[i][k] != -1 && matrix[k][j] != -1) {
                        if (matrix[i][j] == -1) {
                            matrix[i][j] = matrix[i][k] + matrix[k][j];
                        } else {
                            matrix[i][j] = min(matrix[i][j], matrix[i][k] + matrix[k][j]);
                        }
                    }
                }
            }
        }
    }
};

int main() {
    Solution sol;
    vector<vector<int>> mat = {
        {0, 25},
        {-1, 0}
    };
    sol.shortest_distance(mat);
    cout << "Shortest path (0 to 1): " << mat[0][1] << endl;
    return 0;
}