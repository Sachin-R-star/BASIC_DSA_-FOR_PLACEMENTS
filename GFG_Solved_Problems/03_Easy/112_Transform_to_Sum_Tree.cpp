/*
=============================================================================================
Problem Name   : Transform to Sum Tree
GFG Problem ID : 700166 (Slug: transform-to-sum-tree)
Category       : Easy (Binary Tree / Tree Transformation / Postorder Traversal)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Binary Tree of size `N`, where each node can have positive or negative values.
Convert this into a tree where each node contains the sum of the left and right subtrees
in the original tree. The values of leaf nodes will become 0.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Postorder Traversal (Bottom-Up):
- Har node ke liye recursive function calculate karta hai original subtree ka sum:
  - `oldVal = root->data`
  - `leftSum = toSumTree(root->left)`
  - `rightSum = toSumTree(root->right)`
  - Node ki new value assign karo: `root->data = leftSum + rightSum`.
  - Function se return karo: `oldVal + root->data` (taaki parent node is pure subtree ka original sum use kar sake).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Transform to Sum Tree
Input Initialization from main():
  - Node* root = new Node(10)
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
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
    int solve(Node* root) {
        if (!root) return 0;

        int oldVal = root->data;
        int leftSum = solve(root->left);
        int rightSum = solve(root->right);

        root->data = leftSum + rightSum;

        return oldVal + root->data;
    }
public:
    void toSumTree(Node *node) {
        solve(node);
    }
};

void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Solution solver;
    Node* root = new Node(10);
    root->left = new Node(-2);
    root->right = new Node(6);
    root->left->left = new Node(8);
    root->left->right = new Node(-4);
    root->right->left = new Node(7);
    root->right->right = new Node(5);

    solver.toSumTree(root);
    cout << "Inorder of transformed Sum Tree: ";
    inorder(root); // 0 4 0 20 0 12 0
    cout << endl;
    return 0;
}