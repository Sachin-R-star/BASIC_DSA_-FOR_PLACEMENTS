/*
=============================================================================================
Problem Name   : 44 Level Order Traversal BFS
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree, return its level order traversal as a flat vector of integers.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Queue BFS Traversal:
- Push root to queue.
- While `!q.empty()`:
  * Pop node, add `node->data` to result.
  * Push left and right children if they exist.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `<queue>` standard BFS pattern.
2. Dynamic tree traversal.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree: 1 (left: 2, right: 3) -> Level order: [1, 2, 3].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(W) where W is max tree width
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
    vector<int> levelOrder(Node* root) {
        vector<int> ans;
        if (!root) return ans;

        queue<Node*> q;
        q.push(root);

        while (!q.empty()) {
            Node* curr = q.front();
            q.pop();

            ans.push_back(curr->data);
            if (curr->left) q.push(curr->left);
            if (curr->right) q.push(curr->right);
        }
        return ans;
    }
};

int main() {
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);

    Solution sol;
    auto res = sol.levelOrder(root);
    cout << "Level Order: ";
    for (int x : res) cout << x << " ";
    cout << endl;
    return 0;
}