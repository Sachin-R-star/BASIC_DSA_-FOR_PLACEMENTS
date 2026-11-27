/*
=============================================================================================
Problem Name   : Topological Sort (Kahn's Algorithm)
GFG Problem ID : 700165 (Slug: topological-sort)
Category       : Medium (Graphs / Directed Acyclic Graph / BFS / In-degree)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek Directed Acyclic Graph (DAG) diya gaya hai jisme V vertices hain.
Graph ka TOPOLOGICAL SORTING order find karo.
Topological sorting vertices ka ek linear ordering hota hai jisme har directed edge `u -> v`
ke liye vertex `u` hamesha vertex `v` se pehle aana chahiye.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Kahn's Algorithm (BFS Based):
1. In-Degree Calculation:
   - Har vertex ke aane wale incoming edges count karo: `inDegree[v]++`.
2. Push 0 In-Degree Nodes:
   - Jo nodes kisi par depend nahi karte (`inDegree == 0`), unhe Queue mein push karo.
3. BFS Traversal:
   - Queue se front node `u` nikalo aur result mein add karo.
   - `u` ke har neighbor `v` ke liye `inDegree[v]--`.
   - Agar `inDegree[v] == 0` ban jata hai, toh use Queue mein push karo.
4. Output: Result vector topological ordering represent karta hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `vector<int> inDegree(V, 0);`
2. `queue<int> q;` for BFS processing.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
V = 4, edges: 0->1, 0->2, 1->3, 2->3
In-degrees: [0:0, 1:1, 2:1, 3:2]
- Queue init: [0]
- Pop 0: res = [0]. Decrement 1 & 2 -> inDegree[1]=0, inDegree[2]=0 -> Q = [1, 2]
- Pop 1: res = [0, 1]. Decrement 3 -> inDegree[3]=1
- Pop 2: res = [0, 1, 2]. Decrement 3 -> inDegree[3]=0 -> Q = [3]
- Pop 3: res = [0, 1, 2, 3]
Topological Order: [0, 1, 2, 3].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(V + E) - Har vertex aur edge ko ek baar process kiya jata hai.
- Space Complexity : O(V) - In-degree array and queue storage.''*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    vector<int> topoSort(int V, vector<int> adj[]) {
        vector<int> inDegree(V, 0);
        for (int u = 0; u < V; u++) {
            for (int v : adj[u]) {
                inDegree[v]++;
            }
        }

        queue<int> q;
        for (int i = 0; i < V; i++) {
            if (inDegree[i] == 0) q.push(i);
        }

        vector<int> topo;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            topo.push_back(u);

            for (int v : adj[u]) {
                inDegree[v]--;
                if (inDegree[v] == 0) q.push(v);
            }
        }
        return topo;
    }
};

int main() {
    int V = 4;
    vector<int> adj[4];
    adj[1].push_back(0);
    adj[2].push_back(0);
    adj[3].push_back(0);

    Solution sol;
    auto topo = sol.topoSort(V, adj);
    cout << "Topological Sort: ";
    for (int x : topo) cout << x << " ";
    cout << endl;
    return 0;
}