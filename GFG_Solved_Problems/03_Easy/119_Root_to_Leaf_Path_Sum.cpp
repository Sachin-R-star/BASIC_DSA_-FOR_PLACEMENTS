/*
=============================================================================================
Problem Name   : Root to Leaf Path Sum
GFG Problem ID : 700166 (Slug: root-to-leaf-path-sum)
Category       : Easy (Binary Tree / DFS / Backtracking)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree and an integer `S`. Check whether there is a path from the root node to
any leaf node with a path sum equal to `S`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Recursive Subtraction DFS:
- Base case: `if (!root) return false;`
- Leaf node check:
  `if (!root->left && !root->right)`: Return `S == root->data`.
- Recursive step:
  `return hasPathSum(root->left, S - root->data) || hasPathSum(root->right, S - root->data);`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Root to Leaf Path Sum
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
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    bool hasPathSum(Node *root, int S) {
        if (!root) return false;

        if (!root->left && !root->right) {
            return S == root->data;
        }

        return hasPathSum(root->left, S - root->data) ||
               hasPathSum(root->right, S - root->data);
    }
};

int main() {
    Solution solver;
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    cout << "Path with sum 4 exists? " << (solver.hasPathSum(root, 4) ? "Yes" : "No") << endl; // 1 + 3 = 4 (Yes)
    cout << "Path with sum 5 exists? " << (solver.hasPathSum(root, 5) ? "Yes" : "No") << endl; // No
    return 0;
}