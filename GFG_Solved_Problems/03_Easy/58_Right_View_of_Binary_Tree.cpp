/*
=============================================================================================
Problem Name   : 58 Right View of Binary Tree
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree, return its Right View (nodes visible from the right side).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Level Tracking / Reverse Preorder (Root -> Right -> Left):
- DFS traversal me pehle right child visit karo.
- Agar `level == result.size()`, iska matlab is level par pehli baar visit hua hai (jo ki rightmost node hai)! Add to result.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Level tracking with vector size comparison.
2. O(H) recursion stack.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree: 1 (left: 2, right: 3) -> Right view: [1, 3].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(H)
*/

#include <iostream>
#include <vector>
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
    vector<int> rightView(Node *root) {
        vector<int> res;
        if (!root) return res;

        queue<Node*> q;
        q.push(root);

        while (!q.empty()) {
            int sz = q.size();
            for (int i = 0; i < sz; i++) {
                Node* curr = q.front();
                q.pop();

                // Last element of current level is visible in right view
                if (i == sz - 1) {
                    res.push_back(curr->data);
                }

                if (curr->left) q.push(curr->left);
                if (curr->right) q.push(curr->right);
            }
        }
        return res;
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->right = new Node(4);

    Solution sol;
    auto rv = sol.rightView(root);
    cout << "Right View: ";
    for (int x : rv) cout << x << " "; // 1 3 4
    cout << endl;
    return 0;
}