/*
=============================================================================================
Problem Name   : 55 Postorder Traversal Binary Tree
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree, return its Postorder traversal (Left -> Right -> Root) as a vector of integers.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Recursive Postorder Traversal:
1. Recursively traverse Left Subtree: `postorder(root->left)`
2. Recursively traverse Right Subtree: `postorder(root->right)`
3. Visit Root Node: `res.push_back(root->data)`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Tree Node struct pointer recursion.
2. Base case: `if (!root) return;`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree: 1 -> left: 2, right: 3
Postorder: 2 -> 3 -> 1.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(N)
Space Complexity: O(H) recursion stack
*/

#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
private:
    void postorderHelper(Node* root, vector<int>& res) {
        if (root == nullptr) return;

        // 1. Traverse Left Subtree
        postorderHelper(root->left, res);

        // 2. Traverse Right Subtree
        postorderHelper(root->right, res);

        // 3. Visit Current Root Node
        res.push_back(root->data);
    }

public:
    vector<int> postOrder(Node* root) {
        vector<int> res;
        postorderHelper(root, res);
        return res;
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    Solution sol;
    vector<int> post = sol.postOrder(root);
    cout << "Postorder: ";
    for (int x : post) cout << x << " ";
    cout << endl;
    return 0;
}