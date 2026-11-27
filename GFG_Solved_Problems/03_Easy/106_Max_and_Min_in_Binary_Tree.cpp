/*
=============================================================================================
Problem Name   : Max and Min in Binary Tree
GFG Problem ID : 700166 (Slug: max-and-min-element-in-binary-tree)
Category       : Easy (Binary Tree / Traversal)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Binary Tree, find the maximum and minimum elements in it.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Recursive Tree Traversal:
- Maximum: `max({root->data, findMax(root->left), findMax(root->right)})`.
- Minimum: `min({root->data, findMin(root->left), findMin(root->right)})`.
- Base case: null node ke liye max me `INT_MIN` aur min me `INT_MAX` return karo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Max and Min in Binary Tree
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
#include <algorithm>
#include <climits>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    int findMax(Node *root) {
        if (!root) return INT_MIN;
        return max({root->data, findMax(root->left), findMax(root->right)});
    }

    int findMin(Node *root) {
        if (!root) return INT_MAX;
        return min({root->data, findMin(root->left), findMin(root->right)});
    }
};

int main() {
    Solution solver;
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(3);
    root->left->left = new Node(45);

    cout << "Max: " << solver.findMax(root) << ", Min: " << solver.findMin(root) << endl; // Max: 45, Min: 3
    return 0;
}