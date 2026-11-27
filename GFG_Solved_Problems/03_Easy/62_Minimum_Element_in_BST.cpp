/*
=============================================================================================
Problem Name   : 62 Minimum Element in BST
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Binary Search Tree, find the minimum value in it.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Extreme Left Traversal:
- BST property ke according sabse chota element hamesha leftmost leaf/node par hota hai.
- While `root->left != NULL`, `root = root->left`.
- Return `root->data`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. BST left child invariance.
2. Iterative pointer traversal.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
BST [5, 4, 6, 3]: follow left to 3 -> Minimum = 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(H)
Space Complexity: O(1)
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
    int minValue(Node* root) {
        if (!root) return -1;
        Node* curr = root;
        while (curr->left) {
            curr = curr->left; // Leftmost node contains the minimum value in BST
        }
        return curr->data;
    }
};

int main() {
    Node* root = new Node(5);
    root->left = new Node(4);
    root->right = new Node(6);
    root->left->left = new Node(3);

    Solution sol;
    cout << "Minimum in BST: " << sol.minValue(root) << " (Expected: 3)" << endl;
    return 0;
}