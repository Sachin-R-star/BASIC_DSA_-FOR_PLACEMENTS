/*
=============================================================================================
Problem Name   : Maximum Depth of Binary Tree
GFG Problem ID : 700166 (Slug: maximum-depth-of-binary-tree)
Category       : Easy (Binary Tree / Recursion / DFS)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree, find its maximum depth (height).
The maximum depth is the number of nodes along the longest path from root to farthest leaf.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Recursive DFS:
- Base case: `if (!root) return 0;`
- Left height: `lh = maxDepth(root->left)`
- Right height: `rh = maxDepth(root->right)`
- Return `1 + max(lh, rh)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Maximum Depth of Binary Tree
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
- Space Complexity : O(H)
*/

#include <iostream>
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
    int maxDepth(Node *root) {
        if (!root) return 0;
        return 1 + max(maxDepth(root->left), maxDepth(root->right));
    }
};

int main() {
    Solution solver;
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    cout << "Max depth: " << solver.maxDepth(root) << endl; // 3
    return 0;
}