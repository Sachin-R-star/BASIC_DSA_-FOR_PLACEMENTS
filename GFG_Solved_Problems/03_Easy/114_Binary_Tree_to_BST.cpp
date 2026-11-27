/*
=============================================================================================
Problem Name   : Binary Tree to BST
GFG Problem ID : 700166 (Slug: binary-tree-to-bst)
Category       : Easy (Binary Tree / BST / Sorting)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Binary Tree, convert it to a Binary Search Tree (BST) in-place while keeping the
original tree's structure intact.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
BST property: Inorder traversal sorted order me hota hai!
Three Step Algorithm:
  Step 1: Given binary tree ka Inorder traversal karke saari node values ko ek vector me store karo.
  Step 2: Vector ko ascending order me sort kar do.
  Step 3: Binary tree me dobara Inorder traversal karo aur vector ke sorted values ko tree ke nodes
          me sequentially re-assign karte jao!
Tree structure change nahi hoga, aur nodes BST order follow karenge!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.
2. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.
3. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Binary Tree to BST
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
- Time Complexity  : O(N log N)
- Space Complexity : O(N)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
    void getInorder(Node* root, vector<int>& vals) {
        if (!root) return;
        getInorder(root->left, vals);
        vals.push_back(root->data);
        getInorder(root->right, vals);
    }

    void setInorder(Node* root, vector<int>& vals, int& idx) {
        if (!root) return;
        setInorder(root->left, vals, idx);
        root->data = vals[idx++];
        setInorder(root->right, vals, idx);
    }

public:
    Node *binaryTreeToBST(Node *root) {
        vector<int> vals;
        getInorder(root, vals);
        sort(vals.begin(), vals.end());
        int idx = 0;
        setInorder(root, vals, idx);
        return root;
    }
};

void inorderPrint(Node* root) {
    if (!root) return;
    inorderPrint(root->left);
    cout << root->data << " ";
    inorderPrint(root->right);
}

int main() {
    Solution solver;
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root = solver.binaryTreeToBST(root);

    cout << "Inorder of converted BST: ";
    inorderPrint(root); // 1 2 3
    cout << endl;
    return 0;
}