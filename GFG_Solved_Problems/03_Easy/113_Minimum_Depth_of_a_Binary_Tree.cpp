/*
=============================================================================================
Problem Name   : Minimum Depth of a Binary Tree
GFG Problem ID : 700166 (Slug: minimum-depth-of-a-binary-tree)
Category       : Easy (Binary Tree / BFS / DFS)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree, find its minimum depth. The minimum depth is the number of nodes along
the shortest path from the root node down to the nearest leaf node.
Note: A leaf is a node with no children.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Tricky Edge Case:
Agar kisi node ka left child NULL hai, toh hum left ki depth 0 maan kar min(0, right) = 0 nahi
le sakte, kyunki path LEAF node tak hi hona chahiye!
Cases:
- `if (!root) return 0;`
- If only right child exists (`!root->left`): `return 1 + minDepth(root->right);`
- If only left child exists (`!root->right`): `return 1 + minDepth(root->left);`
- If both children exist: `return 1 + min(minDepth(root->left), minDepth(root->right));`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Minimum Depth of a Binary Tree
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
    int minDepth(Node *root) {
        if (!root) return 0;
        if (!root->left && !root->right) return 1;

        if (!root->left) return 1 + minDepth(root->right);
        if (!root->right) return 1 + minDepth(root->left);

        return 1 + min(minDepth(root->left), minDepth(root->right));
    }
};

int main() {
    Solution solver;
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    cout << "Min depth: " << solver.minDepth(root) << endl; // 2 (Path 1 -> 3)
    return 0;
}