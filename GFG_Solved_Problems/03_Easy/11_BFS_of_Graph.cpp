/*
=============================================================================================
Problem Name   : 11 BFS of Graph
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Ek connected undirected graph diya gaya hai with `V` vertices. Vertex 0 se start karke Breadth First Search (BFS) traversal return karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Queue-based Level Order Graph Traversal:
- `queue<int> q;` aur `vector<bool> vis(V, false);`
- 0 ko push karo aur visited mark karo.
- While `!q.empty()`: node pop karo, result mein add karo, aur uske unvisited neighbors ko queue me push karke visited mark karo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. FIFO Queue for level-by-level exploration.
2. Adjacency list representation `vector<int> adj[]`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Graph: 0 -> 1, 2. Queue: [0] -> pop 0, push 1, 2 -> pop 1 -> pop 2. Result: [0, 1, 2].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(V + E)
Space Complexity: O(V)
*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    vector<int> bfsOfGraph(int V, vector<int> adj[]) {
        vector<int> bfs;
        vector<bool> vis(V, false);
        queue<int> q;

        // Starting BFS from node 0
        vis[0] = true;
        q.push(0);

        while (!q.empty()) {
            int node = q.front();
            q.pop();
            bfs.push_back(node);

            // Explore all unvisited adjacent neighbors
            for (int neighbor : adj[node]) {
                if (!vis[neighbor]) {
                    vis[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }
        return bfs;
    }
};

int main() {
    int V = 5;
    vector<int> adj[5];
    adj[0] = {1, 2, 3};
    adj[2] = {4};

    Solution sol;
    vector<int> res = sol.bfsOfGraph(V, adj);
    cout << "BFS Traversal: ";
    for (int x : res) cout << x << " ";
    cout << endl;
    return 0;
}