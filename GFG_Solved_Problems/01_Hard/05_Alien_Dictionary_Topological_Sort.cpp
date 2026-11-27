/*
=============================================================================================
Problem Name : Alien Dictionary
GFG Problem ID : 700494 (Slug: alien-dictionary)
Category : Hard (Graphs / Topological Sort / Kahn's Algorithm / Lexicographical Order)
Difficulty : Hard
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek nayi alien language ke sorted words ki list `dict[]` aur `K` (pehli K alphabets) di gayi hai.
Aapko is alien language ki alphabet ordering find karke return karni hai.

Example:
- dict = ["baa", "abcd", "abca", "cab", "cad"], K = 4
- Compare "baa" and "abcd": 'b' comes before 'a' -> Edge: b -> a
- Compare "abcd" and "abca": 'd' comes before 'a' -> Edge: d -> a
- Compare "abca" and "cab": 'a' comes before 'c' -> Edge: a -> c
- Compare "cab" and "cad": 'b' comes before 'd' -> Edge: b -> d
- Topological Sort: 'b' -> 'd' -> 'a' -> 'c' (or "bdac").

---------------------------------------------------------------------------------------------
2. INTUITION & GRAPH TOPOLOGICAL SORT (Kahn's Algorithm)
---------------------------------------------------------------------------------------------
1. Directed Graph Construction:
   - Adjacent words ko pair-wise compare karo (`dict[i]` and `dict[i+1]`).
   - Pehle mismatching character par edge banao: `u -> v` (u appears before v).
2. Topological Sort (Kahn's BFS with in-degree):
   - Har character ki in-degree calculate karo.
   - Queue mein in-degree 0 wale characters push karo.
   - BFS se order extract karo.
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Adjacency List for Directed Graph:
   - vector<vector<int>> adj(k); har alien character (0 to k-1) ke outgoing edges store karne ke liye.
2. In-Degree Vector & Queue:
   - vector<int> inDegree(k, 0); aur queue<int> q; Kahn's Algorithm (BFS based topological sort) ke liye.
3. Character Conversion:
   - c - 'a' use hota hai character ko 0-indexed integer mein map karne ke liye, aur (char)(node + 'a') wapas letter banane ke liye.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Words: ["baa", "abcd", "abca", "cab", "cad"], k = 4 (a, b, c, d)
1. Compare "baa" & "abcd" -> first diff: 'b' vs 'a' -> edge: b -> a.
2. Compare "abcd" & "abca" -> diff: 'd' vs 'a' -> edge: d -> a.
3. Compare "abca" & "cab" -> diff: 'a' vs 'c' -> edge: a -> c.
4. Compare "cab" & "cad" -> diff: 'b' vs 'd' -> edge: b -> d.
Graph Edges: b->a, d->a, a->c, b->d.
In-degrees: b:0, d:1, a:2, c:1.
Queue starts with: [b] -> pop b, push d.
Topological order: b -> d -> a -> c. Valid Alien Order!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N * L + K) - jahan N words hain, L average word length hai, aur K unique characters hain.
- Space Complexity : O(K + E) - Graph representation aur in-degree array ke liye.
*/

#include <iostream>
#include <vector>
#include <string>
#include <queue>
using namespace std;

class Solution {
public:
    string findOrder(string dict[], int N, int K) {
        vector<vector<int>> adj(K);
        vector<int> inDegree(K, 0);

        // Step 1: Build graph by comparing adjacent words
        for (int i = 0; i < N - 1; i++) {
            string w1 = dict[i];
            string w2 = dict[i + 1];
            int len = min(w1.length(), w2.length());

            for (int j = 0; j < len; j++) {
                if (w1[j] != w2[j]) {
                    int u = w1[j] - 'a';
                    int v = w2[j] - 'a';
                    adj[u].push_back(v);
                    inDegree[v]++;
                    break; // Only the first differing character gives order
                }
            }
        }

        // Step 2: Kahn's Algorithm (BFS Topological Sort)
        queue<int> q;
        for (int i = 0; i < K; i++) {
            if (inDegree[i] == 0) {
                q.push(i);
            }
        }

        string order = "";
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            order.push_back((char)(u + 'a'));

            for (int v : adj[u]) {
                inDegree[v]--;
                if (inDegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        return order;
    }
};

int main() {
    string dict[] = {"baa", "abcd", "abca", "cab", "cad"};
    Solution sol;
    cout << "Alien Alphabet Order: " << sol.findOrder(dict, 5, 4) << endl;
    return 0;
}