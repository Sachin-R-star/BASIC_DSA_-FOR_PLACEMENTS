/*
=============================================================================================
Problem Name   : 16 Insert Node in BST
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given root of BST and a key `K`, insert `K` in the BST at its correct position and return root.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Recursive BST Placement:
- Agar `!root`, return `new Node(K)`.
- Agar `K < root->data`: `root->left = insert(root->left, K);`
- Agar `K > root->data`: `root->right = insert(root->right, K);`
- Return `root`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. BST property: left < root < right.
2. Pointer assignment in recursion.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
BST [2, 1, 3], K = 4 -> 4 > 2, 4 > 3 -> attaches as right child of 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(H) (O(log N) average, O(N) worst)
Space Complexity: O(H) call stack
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
    Node* insert(Node* node, int data) {
        if (!node) return new Node(data);

        if (data < node->data) {
            node->left = insert(node->left, data);
        } else if (data > node->data) {
            node->right = insert(node->right, data);
        }
        return node;
    }
};

int main() {
    Solution sol;
    Node* root = new Node(2);
    root->left = new Node(1);
    root->right = new Node(3);
    root = sol.insert(root, 4);
    cout << "Inserted 4. root->right->right is: " << root->right->right->data << endl;
    return 0;
}