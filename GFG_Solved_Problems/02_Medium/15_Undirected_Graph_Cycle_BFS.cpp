/*
=============================================================================================
Problem Name   : 15 Undirected Graph Cycle BFS
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an undirected graph, check whether it contains a cycle using BFS.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Queue BFS with Parent Tracking:
- Queue stores pair `{node, parent}`.
- BFS traversal me har neighbor `v` ke liye:
  * Agar `!vis[v]`: visited mark karo aur push `{v, u}`.
  * Agar `vis[v] == true && v != parent`: Cycle detected! Return true.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Undirected graph cycle requires checking if visited node is not direct parent.
2. Disconnected component traversal loop.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Triangle 0 - 1 - 2 - 0: from 2, neighbor 0 is visited and not parent 1 -> Cycle!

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
private:
    bool bfsCheck(int start, vector<int> adj[], vector<bool>& vis) {
        queue<pair<int, int>> q; // {node, parent}
        vis[start] = true;
        q.push({start, -1});

        while (!q.empty()) {
            int node = q.front().first;
            int parent = q.front().second;
            q.pop();

            for (int neighbor : adj[node]) {
                if (!vis[neighbor]) {
                    vis[neighbor] = true;
                    q.push({neighbor, node});
                } else if (neighbor != parent) {
                    return true; // Already visited and not parent -> Cycle!
                }
            }
        }
        return false;
    }

public:
    bool isCycle(int V, vector<int> adj[]) {
        vector<bool> vis(V, false);
        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                if (bfsCheck(i, adj, vis)) return true;
            }
        }
        return false;
    }
};

int main() {
    int V = 4;
    vector<int> adj[4];
    adj[0] = {1, 2};
    adj[1] = {0, 2};
    adj[2] = {0, 1, 3};
    adj[3] = {2};

    Solution sol;
    cout << "Contains cycle? " << (sol.isCycle(V, adj) ? "Yes" : "No") << " (Expected: Yes)" << endl;
    return 0;
}