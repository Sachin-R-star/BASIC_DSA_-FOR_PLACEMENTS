/*
=============================================================================================
Problem Name   : Level of a Node in Binary Tree
GFG Problem ID : 700166 (Slug: level-of-a-node-in-binary-tree)
Category       : Easy (Binary Tree / DFS / Traversal)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Binary Tree and a target node data `target`, find the level of the target node.
The root node is at level 1. If target does not exist, return 0.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
DFS traversal with level tracking:
- `getLevel(root, target, level)`:
  - Agar `!root`, return 0.
  - Agar `root->data == target`, return `level`.
  - Left subtree me dhoondho: `downlevel = getLevel(root->left, target, level + 1)`.
  - Agar left me mil gaya (`downlevel != 0`), return `downlevel`.
  - Right subtree me dhoondho: `getLevel(root->right, target, level + 1)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Level of a Node in Binary Tree
Input Initialization from main():
  - Node* root = new Node(3)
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
    int helper(Node* root, int target, int level) {
        if (!root) return 0;
        if (root->data == target) return level;

        int leftLvl = helper(root->left, target, level + 1);
        if (leftLvl != 0) return leftLvl;

        return helper(root->right, target, level + 1);
    }
public:
    int getLevel(Node *node, int target) {
        return helper(node, target, 1);
    }
};

int main() {
    Solution solver;
    Node* root = new Node(3);
    root->left = new Node(2);
    root->right = new Node(5);
    root->left->left = new Node(1);
    root->left->right = new Node(4);

    cout << "Level of 4: " << solver.getLevel(root, 4) << endl; // 3
    cout << "Level of 10: " << solver.getLevel(root, 10) << endl; // 0
    return 0;
}