/*
=============================================================================================
Problem Name   : 42 Mirror Tree Invert Binary Tree
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree, convert it into its mirror tree (invert left and right children of every node).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Recursive Child Swap (Postorder):
- Base case: `if (!node) return;`
- Recursively mirror left subtree: `mirror(node->left)`
- Recursively mirror right subtree: `mirror(node->right)`
- Swap children: `swap(node->left, node->right)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::swap(node->left, node->right)` pointer swap.
2. Postorder / Preorder traversal.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree: 1 (left: 2, right: 3) -> Mirror: 1 (left: 3, right: 2).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(H)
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
    void mirror(Node* node) {
        if (!node) return;

        mirror(node->left);
        mirror(node->right);

        // Swap left and right child
        swap(node->left, node->right);
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    Solution sol;
    sol.mirror(root);
    cout << "Mirrored tree root->left: " << root->left->data << " (Expected: 3)" << endl;
    return 0;
}