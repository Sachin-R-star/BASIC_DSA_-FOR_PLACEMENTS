/*
=============================================================================================
Problem Name   : Top View of Binary Tree
GFG Problem ID : 700195 (Slug: top-view-of-binary-tree)
Category       : Medium (Trees / BFS / Vertical Order / Hash Map)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek binary tree ka root node diya gaya hai.
Tree ko UPSTAIRS (top view) se dekhne par jo nodes dikhai denge, unhe left to right order mein print karo.
Ek vertical line par sabse pehla (topmost) node hi visible hota hai.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Level-Order BFS + Horizontal Distance (HD):
- Root node ka `HD = 0`.
- Left child: `HD - 1`, Right child: `HD + 1`.
- Kyun BFS (Level Order)?
  * BFS ensure karta hai ki upar ke levels ke nodes pehle visit hon!
  * Isliye kisi bhi horizontal distance `hd` ke liye, jo pehla node encounter hoga, wahi top view ka part banega.
- Map `map<int, int> topNode;` (HD -> node data):
  * Agar `hd` pehle se map mein nahi hai, toh insert karo! (Never overwrite).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Sorted Map: `std::map<int, int>` keeps horizontal distances sorted from leftmost negative to rightmost positive.
2. Queue Pair: `queue<pair<Node*, int>> q;` to store `{node, hd}`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree:
       1 (hd:0)
      / \
2 (hd:-1) 3 (hd:1)
BFS Queue:
- Pop (1, 0) -> map[0] = 1. Push (2, -1) and (3, 1).
- Pop (2, -1) -> map[-1] = 2.
- Pop (3, 1) -> map[1] = 3.
Sorted HDs: -1 -> 2, 0 -> 1, 1 -> 3.
Output: [2, 1, 3].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N log N) using std::map (or O(N) using min/max HD tracking).
- Space Complexity : O(N) - Queue and map storage.''*/

#include <iostream>
#include <vector>
#include <map>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    vector<int> topView(Node *root) {
        vector<int> ans;
        if (!root) return ans;

        map<int, int> topNode; // HD -> First seen node data
        queue<pair<Node*, int>> q; // {Node, HD}
        q.push({root, 0});

        while (!q.empty()) {
            auto [curr, hd] = q.front();
            q.pop();

            // Insert only if horizontal distance has not been seen before
            if (topNode.find(hd) == topNode.end()) {
                topNode[hd] = curr->data;
            }

            if (curr->left) q.push({curr->left, hd - 1});
            if (curr->right) q.push({curr->right, hd + 1});
        }

        for (auto& p : topNode) ans.push_back(p.second);
        return ans;
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->right = new Node(4);
    root->left->right->right = new Node(5);

    Solution sol;
    auto tv = sol.topView(root);
    cout << "Top View: ";
    for (int x : tv) cout << x << " ";
    cout << endl;
    return 0;
}