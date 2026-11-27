/*
=============================================================================================
Problem Name   : Bellman-Ford Shortest Path Algorithm
GFG Problem ID : 700200 (Slug: distance-from-the-source-bellman-ford-algorithm)
Category       : Medium (Graphs / Shortest Path / Dynamic Programming / Negative Cycle)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek weighted directed graph diya gaya hai jisme V vertices aur negative edge weights bhi ho sakte hain.
Given source vertex `src` se baaki sabhi vertices ka shortest distance find karo.
Agar graph mein koi NEGATIVE WEIGHT CYCLE reachable hai, toh [-1] return karo.

Examples:
- Input  : V = 3, edges = [[0, 1, 5], [1, 0, 3], [1, 2, -1], [2, 0, 1]], src = 2
  Output : [1, 6, 0]

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Kyun Bellman-Ford?
- Dijkstra algorithm NEGATIVE WEIGHT EDGES par fail ho jata hai.
- Bellman-Ford DP-based algorithm hai jo negative weights handle karta hai aur negative cycles detect karta hai!

Principle of Relaxation:
- Simple graph without negative cycles mein kisi bhi simple shortest path mein at most (V - 1) edges ho sakti hain.
- Isliye hum saare edges ko EXACTLY (V - 1) times RELAX karte hain:
  * For each edge (u, v, wt):
    `if (dist[u] != 1e8 && dist[u] + wt < dist[v]) dist[v] = dist[u] + wt;`
- V-th Pass (Negative Cycle Check):
  * Ek baar aur saare edges check karo.
  * Agar abhi bhi kisi vertex ka distance decrease hota hai, iska matlab pakka ek NEGATIVE WEIGHT CYCLE exist karti hai! Return {-1}.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Large Sentinel Value:
   - `const int INF = 1e8;` infinity represent karne ke liye use hota hai (INT_MAX use karne se addition par integer overflow ho sakta hai).
2. Edge List Representation:
   - `vector<vector<int>>& edges` jahan har row `[u, v, wt]` represent karti hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
V = 3, edges = [[0, 1, 5], [1, 2, -2], [0, 2, 4]], src = 0
dist = [0, INF, INF]
Pass 1:
- Relax (0, 1, 5): dist[1] = min(INF, 0 + 5) = 5
- Relax (0, 2, 4): dist[2] = min(INF, 0 + 4) = 4
- Relax (1, 2, -2): dist[2] = min(4, 5 + (-2)) = 3
Pass 2: No distances change.
Pass 3 (Cycle check): No relaxation possible -> No negative cycle.
Distances: [0, 5, 3].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(V * E) - (V - 1) iterations of edge relaxations.
- Space Complexity : O(V) - Distance array of size V.''*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> bellman_ford(int V, vector<vector<int>>& edges, int S) {
        int INF = 1e8;
        vector<int> dist(V, INF);
        dist[S] = 0;

        // Relax all edges V - 1 times
        for (int i = 0; i < V - 1; i++) {
            for (auto& edge : edges) {
                int u = edge[0], v = edge[1], wt = edge[2];
                if (dist[u] != INF && dist[u] + wt < dist[v]) {
                    dist[v] = dist[u] + wt;
                }
            }
        }

        // N-th relaxation to check for negative-weight cycle
        for (auto& edge : edges) {
            int u = edge[0], v = edge[1], wt = edge[2];
            if (dist[u] != INF && dist[u] + wt < dist[v]) {
                return {-1}; // Negative cycle detected!
            }
        }

        return dist;
    }
};

int main() {
    int V = 3;
    vector<vector<int>> edges = {{0, 1, 5}, {1, 2, -2}, {0, 2, 8}};
    Solution sol;
    auto dist = sol.bellman_ford(V, edges, 0);
    cout << "Distances: ";
    for (int d : dist) cout << d << " ";
    cout << endl;
    return 0;
}