/*
=============================================================================================
Problem Name   : 13 Directed Graph Cycle Detection
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a directed graph, check whether it contains a cycle.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
DFS with Recursion Stack Array:
- Do boolean arrays: `vis[V]` (visited) aur `dfsVis[V]` (current recursion stack path).
- DFS karte waqt agar neighbor node already `dfsVis[neighbor] == true` hai, iska matlab Back-Edge mil gaya -> Cycle detected!
- Backtrack karte waqt `dfsVis[node] = false;`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Cycle detection in directed graphs requires tracking current path.
2. Back-edge identification.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
0 -> 1 -> 2 -> 0: at node 2, neighbor 0 is in dfsVis -> Cycle exists!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(V + E)
Space Complexity: O(V)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
private:
    bool dfsCheck(int u, vector<int> adj[], vector<bool>& vis, vector<bool>& recStack) {
        vis[u] = true;
        recStack[u] = true;

        for (int v : adj[u]) {
            if (!vis[v]) {
                if (dfsCheck(v, adj, vis, recStack)) return true;
            } else if (recStack[v]) {
                return true; // Cycle detected!
            }
        }

        recStack[u] = false; // Backtrack
        return false;
    }

public:
    bool isCyclic(int V, vector<int> adj[]) {
        vector<bool> vis(V, false);
        vector<bool> recStack(V, false);

        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                if (dfsCheck(i, adj, vis, recStack)) return true;
            }
        }
        return false;
    }
};

int main() {
    int V = 4;
    vector<int> adj[4];
    adj[0] = {1};
    adj[1] = {2};
    adj[2] = {3};
    adj[3] = {1}; // Back edge to 1 forms cycle!

    Solution sol;
    cout << "Graph contains cycle? " << (sol.isCyclic(V, adj) ? "Yes" : "No") << " (Expected: Yes)" << endl;
    return 0;
}