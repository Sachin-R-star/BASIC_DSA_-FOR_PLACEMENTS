/*
=============================================================================================
Problem Name   : Dijkstra's Shortest Path Algorithm
GFG Problem ID : 700144 (Slug: implementing-dijkstra-set-1-adjacency-matrix)
Category       : Medium (Graphs / Shortest Path / Greedy / Min-Heap)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek non-negative weighted undirected/directed graph diya gaya hai jisme V vertices hain.
Given source vertex `src` se baaki sabhi vertices tak ka SHORTEST DISTANCE find karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Greedy Min-Heap Approach:
- Priority Queue (Min-Heap) use karo jisme pairs `(distance, node)` store honge.
- Shuruat mein `dist` array ko infinity se initialize karo, aur `dist[src] = 0`.
- Min-heap mein `{0, src}` push karo.
- Jab tak priority queue empty na ho:
  * Sabse chote distance wala node pop karo: `u`.
  * Agar popped distance `dist[u]` se bada hai, toh skip karo (stale entry).
  * `u` ke har neighbor `v` ke liye relaxation condition check karo:
    `if (dist[u] + wt < dist[v]) { dist[v] = dist[u] + wt; pq.push({dist[v], v}); }`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Min-Heap Priority Queue:
   - `priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;`
2. Graph Representation:
   - `vector<vector<int>> adj[]` storing `{v, wt}` pairs.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
V = 3, edges = (0-1: 1), (1-2: 3), (0-2: 6), src = 0
dist = [0, INF, INF], pq = {(0, 0)}
- Pop (0, 0): relax 1 -> dist[1] = 1, pq.push({1, 1}); relax 2 -> dist[2] = 6, pq.push({6, 2})
- Pop (1, 1): relax 2 -> 1 + 3 = 4 < 6 -> dist[2] = 4, pq.push({4, 2})
- Pop (4, 2): no relaxations.
Final Distances: [0, 1, 4].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(E log V) - Har edge ko at most ek baar priority queue mein push kiya jata hai.
- Space Complexity : O(V + E) - Distance array aur priority queue storage.''*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    vector<int> dijkstra(int V, vector<vector<int>> adj[], int S) {
        // Min-heap priority queue storing {distance, node}
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        vector<int> dist(V, 1e9);

        dist[S] = 0;
        pq.push({0, S});

        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();

            if (d > dist[u]) continue;

            for (auto& edge : adj[u]) {
                int v = edge[0];
                int weight = edge[1];

                if (dist[u] + weight < dist[v]) {
                    dist[v] = dist[u] + weight;
                    pq.push({dist[v], v});
                }
            }
        }
        return dist;
    }
};

int main() {
    int V = 3;
    vector<vector<int>> adj[3];
    adj[0].push_back({1, 1});
    adj[0].push_back({2, 6});
    adj[1].push_back({2, 3});

    Solution sol;
    auto dist = sol.dijkstra(V, adj, 0);
    cout << "Dijkstra distances from 0: ";
    for (int d : dist) cout << d << " ";
    cout << endl;
    return 0;
}