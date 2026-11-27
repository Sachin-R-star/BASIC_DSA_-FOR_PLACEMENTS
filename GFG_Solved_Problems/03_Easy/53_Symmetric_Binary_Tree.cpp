/*
=============================================================================================
Problem Name   : 53 Symmetric Binary Tree
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree, check whether it is symmetric (a mirror of itself around its center).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Two-Tree Mirror Helper:
- Check `isMirror(root->left, root->right)`.
- Condition: `r1->data == r2->data && isMirror(r1->left, r2->right) && isMirror(r1->right, r2->left)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Cross-subtree recursive matching.
2. Base case null equality.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree: 1 (left: 2, right: 2) -> Symmetric (true).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(H)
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
private:
    bool isMirror(Node* t1, Node* t2) {
        if (!t1 && !t2) return true;
        if (!t1 || !t2) return false;

        return (t1->data == t2->data) && 
               isMirror(t1->left, t2->right) && 
               isMirror(t1->right, t2->left);
    }

public:
    bool isSymmetric(struct Node* root) {
        if (!root) return true;
        return isMirror(root->left, root->right);
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(2);
    root->left->left = new Node(3);
    root->right->right = new Node(3);

    Solution sol;
    cout << "Is tree symmetric? " << (sol.isSymmetric(root) ? "Yes" : "No") << " (Expected: Yes)" << endl;
    return 0;
}