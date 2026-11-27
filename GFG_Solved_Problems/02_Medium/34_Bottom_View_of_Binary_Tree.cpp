/*
=============================================================================================
Problem Name   : 34 Bottom View of Binary Tree
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree, return its bottom view (nodes visible from bottom, ordered by horizontal distance from left to right).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
BFS with Horizontal Distance (HD) & Hash Map:
- Queue stores `{Node*, HD}`. Root has HD = 0.
- In BFS, har node ke aane par map me update karo: `mp[HD] = node->data`.
- Kyunki BFS top-to-bottom chalta hai, lower level ka node upper level ke node ko overwrite kar dega!
- Map automatically HDs ko sorted order me rakhta hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::map<int, int>` for sorted horizontal distance order.
2. BFS ensures lowest node is captured last.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree: 20 (left: 8, right: 22) -> Bottom view: [8, 20, 22] (or lower nodes).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N log N)
Space Complexity: O(N)
*/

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
    vector<int> bottomView(Node *root) {
        vector<int> ans;
        if (!root) return ans;

        // map sorted by horizontal distance HD -> node data
        map<int, int> bottomNode;
        queue<pair<Node*, int>> q; // {Node, HD}
        q.push({root, 0});

        while (!q.empty()) {
            auto [curr, hd] = q.front();
            q.pop();

            // Overwrite node at horizontal distance hd (BFS ensures bottom-most node overwrites earlier ones)
            bottomNode[hd] = curr->data;

            if (curr->left) q.push({curr->left, hd - 1});
            if (curr->right) q.push({curr->right, hd + 1});
        }

        for (auto& p : bottomNode) {
            ans.push_back(p.second);
        }
        return ans;
    }
};

int main() {
    Node* root = new Node(20);
    root->left = new Node(8);
    root->right = new Node(22);
    root->left->left = new Node(5);
    root->left->right = new Node(3);
    root->right->right = new Node(25);

    Solution sol;
    auto bv = sol.bottomView(root);
    cout << "Bottom View: ";
    for (int x : bv) cout << x << " ";
    cout << endl;
    return 0;
}