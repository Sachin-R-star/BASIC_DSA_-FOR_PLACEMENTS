/*
=============================================================================================
Problem Name   : Sum of Left Leaf Nodes
GFG Problem ID : 700166 (Slug: sum-of-left-leaf-nodes)
Category       : Easy (Binary Tree / Traversal / DFS)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Binary Tree of size `N`. Find the sum of all the leaf nodes that are left child of
their parent.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
DFS traversal with a boolean flag `isLeft`:
- Har node ke liye check karo:
  - Agar leaf node hai (`!left && !right`) aur `isLeft == true`:
    - Return `root->data`.
  - Otherwise:
    - `sumLeftLeaf(root->left, true) + sumLeftLeaf(root->right, false)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Sum of Left Leaf Nodes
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
    int helper(Node* root, bool isLeft) {
        if (!root) return 0;

        if (!root->left && !root->right) {
            return isLeft ? root->data : 0;
        }

        return helper(root->left, true) + helper(root->right, false);
    }
public:
    int leftLeavesSum(Node *root) {
        return helper(root, false);
    }
};

int main() {
    Solution solver;
    Node* root = new Node(20);
    root->left = new Node(9);
    root->right = new Node(49);
    root->left->left = new Node(5);
    root->left->right = new Node(12);

    cout << "Sum of left leaf nodes: " << solver.leftLeavesSum(root) << endl; // 5
    return 0;
}