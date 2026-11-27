/*
=============================================================================================
Problem Name   : Articulation Points in Graph (Tarjan's Algorithm)
GFG Problem ID : 700166 (Slug: articulation-point-1)
Category       : Hard (Graph / DFS / Bridges & Articulation Points / Tarjan)
Difficulty     : Hard
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek connected undirected graph diya gaya hai jisme `V` vertices aur `adj` adjacency list hai.
Ek Articulation Point (ya Cut Vertex) wo vertex hota hai jisko aur uske connected edges ko remove
karne se graph multiple disconnected components mein divide ho jata hai (connectivity break ho jaati hai).
Aapko graph ke saare Articulation Points sorted order mein find karne hain. Agar koi nahi hai, toh {-1} return karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Tarjan's DFS Traversal with Discovery Time & Low Time:
- `tin[u]`: Discovery time of node `u` in DFS tree.
- `low[u]`: Lowest discovery time node reachable from `u` using at most one back-edge.

Articulation Point Conditions:
Case 1: Non-Root Node `u`:
  Agar node `u` ka koi child `v` aisa hai jahan `low[v] >= tin[u]`:
  Iska matlab `v` ya uske subtree se koi back-edge nahi hai jo `u` ke ancestors tak pahuch sake!
  Toh agar `u` remove hua, toh `v` isolate ho jayega -> `u` is an Articulation Point!

Case 2: Root Node of DFS Tree:
  Agar DFS tree ke root node ke 2 ya 2 se zyada independent DFS children hain (`children > 1`):
  Toh root node remove karne se wo branches aapas mein disconnect ho jayengi -> Root is an Articulation Point!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `vector<int> tin(V, -1), low(V, -1)`:
   - Discovery time and lowest reachable time arrays.
2. `vector<bool> isArticulation(V, false)`:
   - Boolean array taaki ek hi node multiple times add na ho (set jaisa unique tracking).

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Graph: 0 - 1 - 2
- Start DFS at 0: tin[0]=0, low[0]=0.
- Move to 1: tin[1]=1, low[1]=1.
- Move to 2: tin[2]=2, low[2]=2.
- Backtrack to 1 from 2: low[2] (2) >= tin[1] (1) -> Node 1 is an Articulation Point!
- Backtrack to 0 from 1: root 0 has only 1 child -> 0 is not articulation point.
Result = [1].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(V + E) - Single standard DFS traversal.
- Space Complexity : O(V) for arrays and call stack.
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
private:
    int timer = 1;

    void dfs(int u, int p, vector<int> adj[], vector<int>& tin, vector<int>& low, 
             vector<bool>& vis, vector<bool>& isCut) {
        vis[u] = true;
        tin[u] = low[u] = timer++;
        int children = 0;

        for (int v : adj[u]) {
            if (v == p) continue;

            if (vis[v]) {
                // Back-edge
                low[u] = min(low[u], tin[v]);
            } else {
                // Forward tree edge
                dfs(v, u, adj, tin, low, vis, isCut);
                low[u] = min(low[u], low[v]);

                if (low[v] >= tin[u] && p != -1) {
                    isCut[u] = true;
                }
                children++;
            }
        }

        if (p == -1 && children > 1) {
            isCut[u] = true;
        }
    }

public:
    vector<int> articulationPoints(int V, vector<int> adj[]) {
        vector<int> tin(V, -1), low(V, -1);
        vector<bool> vis(V, false), isCut(V, false);
        timer = 1;

        for (int i = 0; i < V; i++) {
            if (!vis[i]) {
                dfs(i, -1, adj, tin, low, vis, isCut);
            }
        }

        vector<int> res;
        for (int i = 0; i < V; i++) {
            if (isCut[i]) res.push_back(i);
        }

        if (res.empty()) return {-1};
        return res;
    }
};

int main() {
    int V = 5;
    vector<int> adj[5];
    adj[0] = {1};
    adj[1] = {0, 4};
    adj[2] = {3, 4};
    adj[3] = {2, 4};
    adj[4] = {1, 2, 3};

    Solution sol;
    auto cuts = sol.articulationPoints(V, adj);
    cout << "Articulation Points: ";
    for (int x : cuts) cout << x << " ";
    cout << endl;
    return 0;
}