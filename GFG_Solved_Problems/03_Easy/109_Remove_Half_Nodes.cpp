/*
=============================================================================================
Problem Name   : Remove Half Nodes
GFG Problem ID : 700166 (Slug: remove-half-nodes)
Category       : Easy (Binary Tree / Tree Modification)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree, remove all half nodes. A half node is a node that has only one child
(either left or right). Return the root of the modified binary tree.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Postorder traversal:
1. First recursively process children:
   `root->left = RemoveHalfNodes(root->left)`
   `root->right = RemoveHalfNodes(root->right)`
2. Current node check:
   - Agar leaf node hai (`!left && !right`), keep it (`return root;`).
   - Agar both children exist karte hain, keep it (`return root;`).
   - Agar only left child exist karta hai, current node ko discard karke left child return kar do!
   - Agar only right child exist karta hai, current node ko discard karke right child return kar do!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Remove Half Nodes
Input Initialization from main():
  - Node* root = new Node(2)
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
public:
    Node *RemoveHalfNodes(Node *root) {
        if (!root) return nullptr;

        root->left = RemoveHalfNodes(root->left);
        root->right = RemoveHalfNodes(root->right);

        // If only left child exists
        if (root->left && !root->right) {
            Node* newRoot = root->left;
            delete root;
            return newRoot;
        }

        // If only right child exists
        if (!root->left && root->right) {
            Node* newRoot = root->right;
            delete root;
            return newRoot;
        }

        return root;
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
    Node* root = new Node(2);
    root->left = new Node(7);
    root->right = new Node(5);
    root->left->right = new Node(6); // 7 has only right child (half node)

    root = solver.RemoveHalfNodes(root);
    cout << "Inorder after removing half nodes: ";
    inorder(root); // 6 2 5
    cout << endl;
    return 0;
}