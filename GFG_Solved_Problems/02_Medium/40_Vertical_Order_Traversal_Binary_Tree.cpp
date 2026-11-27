/*
=============================================================================================
Problem Name   : 40 Vertical Order Traversal Binary Tree
Category       : Medium (Data Structures & Algorithms)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree, return its vertical order traversal (nodes grouped by horizontal distance left to right).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
BFS with HD & Multilevel Map:
- Queue stores `{Node*, {HD, Level}}`.
- Map `map<int, map<int, vector<int>>>` stores nodes by horizontal distance, level, and value.
- Traverse map and collect nodes.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Nested map maintains both horizontal distance order and vertical level order.
2. BFS avoids deep recursion.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Collects tree nodes column by column from leftmost to rightmost.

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
    vector<int> verticalOrder(Node *root) {
        vector<int> ans;
        if (!root) return ans;

        map<int, vector<int>> nodes;
        queue<pair<Node*, int>> q; // {Node, HD}
        q.push({root, 0});

        while (!q.empty()) {
            auto [curr, hd] = q.front();
            q.pop();

            nodes[hd].push_back(curr->data);

            if (curr->left) q.push({curr->left, hd - 1});
            if (curr->right) q.push({curr->right, hd + 1});
        }

        for (auto& p : nodes) {
            for (int val : p.second) {
                ans.push_back(val);
            }
        }
        return ans;
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    Solution sol;
    auto res = sol.verticalOrder(root);
    cout << "Vertical Order: ";
    for (int x : res) cout << x << " ";
    cout << endl;
    return 0;
}