/*
=============================================================================================
Problem Name   : k-th Smallest Element in BST
GFG Problem ID : 700498 (Slug: find-k-th-smallest-element-in-bst)
Category       : Medium (Binary Search Tree / Inorder Traversal)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a BST and an integer `k`. Find the `k`-th smallest element in the BST. If no such element
exists, return -1.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
BST ki fundamental property: Inorder traversal (Left -> Root -> Right) nodes ko ascending sorted
order me visit karta hai!
Agar hum Inorder traversal karte waqt ek counter `count` rakhein:
  - Jab bhi kisi node ko visit karein (after left subtree is done):
    - `count++`
    - Agar `count == k`, toh wahi node hamara answer hai!
    - Answer milte hi aage traverse karne ki zaroorat nahi hai (Early pruning).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: k-th Smallest Element in BST
Input Initialization from main():
  - Node* root = new Node(20)
Execution Steps:
1. Tree root se traversal shuru hota hai (DFS / BFS / Inorder).
2. Har node par boundary ya base condition check hoti hai.
3. Subtrees recursively process hokar aggregate result calculate karte hain.
4. Final computed value caller / main() ko return hoti hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(H + k)
- Space Complexity : O(H) call stack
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
    int count = 0;
    int ans = -1;

    void inorder(Node* root, int k) {
        if (!root || ans != -1) return;

        inorder(root->left, k);

        count++;
        if (count == k) {
            ans = root->data;
            return;
        }

        inorder(root->right, k);
    }

public:
    int KthSmallestElement(Node* root, int K) {
        count = 0;
        ans = -1;
        inorder(root, K);
        return ans;
    }
};

int main() {
    Solution solver;
    Node* root = new Node(20);
    root->left = new Node(8);
    root->right = new Node(22);
    root->left->left = new Node(4);
    root->left->right = new Node(12);
    root->left->right->left = new Node(10);
    root->left->right->right = new Node(14);

    cout << "3rd Smallest in BST: " << solver.KthSmallestElement(root, 3) << endl; // 10
    return 0;
}