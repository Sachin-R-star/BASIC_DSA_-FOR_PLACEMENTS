/*
=============================================================================================
Problem Name   : DFS of Graph
GFG Problem ID : 700166 (Slug: depth-first-traversal-for-a-graph)
Category       : Easy (Graph / Depth First Search / Recursion)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a connected undirected graph. Perform a Depth First Traversal of the graph starting
from vertex 0.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Standard DFS Traversal:
- Ek `visited` array maintain karo taaki cycles me infinite loop na ho.
- Recursive function `dfs(u)`:
  - `visited[u] = true;`
  - Output list me `u` add karo.
  - Har neighbor `v` in `adj[u]`:
    - Agar `!visited[v]`:
      - `dfs(v)` call karo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: DFS of Graph
Input Initialization from main():
  - vector<int> adj[5]
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(V + E)
- Space Complexity : O(V)
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
    void dfs(int u, vector<int> adj[], vector<bool>& visited, vector<int>& res) {
        visited[u] = true;
        res.push_back(u);

        for (int v : adj[u]) {
            if (!visited[v]) {
                dfs(v, adj, visited, res);
            }
        }
    }

public:
    vector<int> dfsOfGraph(int V, vector<int> adj[]) {
        vector<bool> visited(V, false);
        vector<int> res;
        dfs(0, adj, visited, res);
        return res;
    }
};

int main() {
    Solution solver;
    int V = 5;
    vector<int> adj[5];
    adj[0].push_back(1); adj[0].push_back(2);
    adj[1].push_back(0); adj[1].push_back(3);
    adj[2].push_back(0); adj[2].push_back(4);
    adj[3].push_back(1);
    adj[4].push_back(2);

    auto res = solver.dfsOfGraph(V, adj);
    cout << "DFS traversal from 0: ";
    for (int x : res) cout << x << " "; // 0 1 3 2 4
    cout << endl;
    return 0;
}