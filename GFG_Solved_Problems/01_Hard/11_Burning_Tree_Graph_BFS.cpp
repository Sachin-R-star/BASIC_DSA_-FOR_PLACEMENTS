/*
=============================================================================================
Problem Name : Burning Tree
GFG Problem ID : 702131 (Slug: burning-tree)
Category : Hard (Binary Trees / Graphs / BFS / Time Simulation)
Difficulty : Hard
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek binary tree ka root aur ek `target` node value di gayi hai.
Target node par aag (fire) lagayi jaati hai at time = 0.
Har second aag apne connected nodes (Left Child, Right Child, aur PARENT node) mein phailti hai.
Poore binary tree ko burn hone mein kitna MINIMUM time lagega?

---------------------------------------------------------------------------------------------
2. INTUITION & PARENT POINTER MAPPING + BFS
---------------------------------------------------------------------------------------------
Standard tree mein hum sirf child nodes par ja sakte hain, parent par nahi!
Lekin aag upar parent ki taraf bhi phailti hai!
Step 1: Parent Mapping:
  - Ek Hash Map `unordered_map<Node*, Node*> parentMap` banao.
  - Tree ka Level-order traversal karo aur har node ke parent ko store kar lo.
  - Target node ka pointer reference bhi dhoondh lo.

Step 2: Radial BFS Burning Simulation:
  - Queue banao aur `visited` set rakho.
  - `q.push(targetNode); visited.insert(targetNode);`
  - While `!q.empty()`:
    * Current level ke saare burning nodes pop karo.
    * Unke teeno neighbors check karo:
      1. `curr->left`
      2. `curr->right`
      3. `parentMap[curr]`
    * Agar koi naya unvisited node burn hota hai, toh `time++` increment karo.
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Parent Pointer Map:
   - unordered_map<Node*, Node*> parentMap;
   - Tree ko undirected graph ki tarah treat karne ke liye har node ka parent store karte hain.
2. Breadth First Search (BFS) Queue & Visited Map:
   - queue<Node*> q; aur unordered_map<Node*, bool> visited;
   - Fire har second 3 directions mein spread hoti hai: left child, right child, aur parent.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree:
        1
       / \
      2   3
     /
    4
Target = 2
1. BFS 1: Map parents: parent[2] = 1, parent[3] = 1, parent[4] = 2.
2. BFS 2 (Fire spread):
   - Time = 0: Queue = [2], visited = {2}.
   - Time = 1: Burn neighbors of 2 -> left(4), right(none), parent(1). Queue = [4, 1].
   - Time = 2: Burn neighbors of 4 (none unvisited) and 1 -> parent(none), left(visited), right(3). Queue = [3].
   - Time = 3: Queue empty.
Total time to burn entire tree = 2 seconds.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - BFS traversal to find target and map parents + BFS traversal for burning.
- Space Complexity : O(N) - Storage for parentMap, visited map, and BFS queue.
*/

#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
private:
    Node* mapParents(Node* root, unordered_map<Node*, Node*>& parentMap, int target) {
        queue<Node*> q;
        q.push(root);
        Node* targetNode = nullptr;

        while (!q.empty()) {
            Node* curr = q.front();
            q.pop();

            if (curr->data == target) {
                targetNode = curr;
            }

            if (curr->left) {
                parentMap[curr->left] = curr;
                q.push(curr->left);
            }
            if (curr->right) {
                parentMap[curr->right] = curr;
                q.push(curr->right);
            }
        }
        return targetNode;
    }

public:
    int minTime(Node* root, int target) {
        unordered_map<Node*, Node*> parentMap;
        Node* targetNode = mapParents(root, parentMap, target);
        if (!targetNode) return 0;

        unordered_set<Node*> visited;
        queue<Node*> q;
        q.push(targetNode);
        visited.insert(targetNode);

        int time = 0;

        while (!q.empty()) {
            int sz = q.size();
            bool burnedNewNode = false;

            for (int i = 0; i < sz; i++) {
                Node* curr = q.front();
                q.pop();

                // 1. Check left child
                if (curr->left && visited.find(curr->left) == visited.end()) {
                    visited.insert(curr->left);
                    q.push(curr->left);
                    burnedNewNode = true;
                }

                // 2. Check right child
                if (curr->right && visited.find(curr->right) == visited.end()) {
                    visited.insert(curr->right);
                    q.push(curr->right);
                    burnedNewNode = true;
                }

                // 3. Check parent node
                if (parentMap.find(curr) != parentMap.end() && visited.find(parentMap[curr]) == visited.end()) {
                    visited.insert(parentMap[curr]);
                    q.push(parentMap[curr]);
                    burnedNewNode = true;
                }
            }

            if (burnedNewNode) {
                time++;
            }
        }

        return time;
    }
};

int main() {
    // Construct sample tree:
    // 1
    // / // 2 3
    // / \ // 4 5 6
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->right = new Node(6);

    Solution sol;
    cout << "Time to burn tree from node 2: " << sol.minTime(root, 2) << endl;

    return 0;
}