/*
=============================================================================================
Problem Name   : 80 Check for Balanced Binary Tree
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree, determine if it is height-balanced (abs diff between left and right subtree height <= 1 for all nodes).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Bottom-Up Height Checking (O(N)):
- Helper function returns subtree height if balanced, or -1 if unbalanced.
- If `abs(leftH - rightH) > 1 || leftH == -1 || rightH == -1`, return -1.
- Else return `1 + max(leftH, rightH)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Combined height calculation and balance check in single pass.
2. Pruning with -1 sentinel.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree: 1 (left: 2, right: 3) -> Balanced (true).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(H)
*/

#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
private:
    int checkHeight(Node* root) {
        if (!root) return 0;

        int lh = checkHeight(root->left);
        if (lh == -1) return -1;

        int rh = checkHeight(root->right);
        if (rh == -1) return -1;

        if (abs(lh - rh) > 1) return -1; // Unbalanced

        return 1 + max(lh, rh);
    }

public:
    bool isBalanced(Node *root) {
        return checkHeight(root) != -1;
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    Solution sol;
    cout << "Is Balanced: " << (sol.isBalanced(root) ? "Yes" : "No") << endl;
    return 0;
}