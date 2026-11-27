/*
=============================================================================================
Problem Name   : Maximum Width of Tree
GFG Problem ID : 700166 (Slug: maximum-width-of-tree)
Category       : Easy (Binary Tree / BFS / Queue)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Binary Tree, find the maximum width of it. Maximum width is the maximum number of
nodes present at any level.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Level Order Traversal:
- Har level par queue ka size `q.size()` us level ke total nodes ki count batata hai.
- `maxWidth = max(maxWidth, (int)q.size())`.
- Traverse all levels and return `maxWidth`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::queue`: FIFO (First-In-First-Out) container adapter jo Breadth-First-Search (BFS) level-order traversal ke liye use hota hai.
2. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Maximum Width of Tree
Input Initialization from main():
  - Node* root = new Node(1)
Execution Steps:
1. Tree root se traversal shuru hota hai (DFS / BFS / Inorder).
2. Har node par boundary ya base condition check hoti hai.
3. Subtrees recursively process hokar aggregate result calculate karte hain.
4. Final computed value caller / main() ko return hoti hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N)
- Space Complexity : O(W)
*/

#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    int getMaxWidth(Node* root) {
        if (!root) return 0;

        queue<Node*> q;
        q.push(root);
        int maxWidth = 0;

        while (!q.empty()) {
            int sz = q.size();
            maxWidth = max(maxWidth, sz);

            for (int i = 0; i < sz; i++) {
                Node* curr = q.front();
                q.pop();

                if (curr->left) q.push(curr->left);
                if (curr->right) q.push(curr->right);
            }
        }

        return maxWidth;
    }
};

int main() {
    Solution solver;
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->right = new Node(8);

    cout << "Max width: " << solver.getMaxWidth(root) << endl; // 3
    return 0;
}