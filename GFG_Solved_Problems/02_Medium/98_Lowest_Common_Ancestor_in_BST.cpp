/*
=============================================================================================
Problem Name   : Lowest Common Ancestor in a BST
GFG Problem ID : 700184 (Slug: lowest-common-ancestor-in-a-bst)
Category       : Medium (Binary Search Trees / BST Properties / Recursion)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek Binary Search Tree (BST) aur do nodes `n1` aur `n2` diye gaye hain.
In dono nodes ka LOWEST COMMON ANCESTOR (LCA) find karo.
LCA wo deepest node hota hai jiske subtree mein `n1` aur `n2` dono aate hon (ek node khud ka bhi ancestor ho sakta hai).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Exploiting BST Invariant (Left < Root < Right):
- Case 1: Agar `n1` aur `n2` dono current root se CHOTE hain (`n1 < root->data && n2 < root->data`):
  * Iska matlab LCA pakka LEFT SUBTREE mein lie karta hai!
  * Recurse / Move left: `root = root->left`.
- Case 2: Agar `n1` aur `n2` dono current root se BADE hain (`n1 > root->data && n2 > root->data`):
  * Iska matlab LCA pakka RIGHT SUBTREE mein lie karta hai!
  * Recurse / Move right: `root = root->right`.
- Case 3: Split Point:
  * Ek value root ke left mein hai aur ek right mein (ya ek value khud root ke barabar hai):
  * Current root hi LOWEST COMMON ANCESTOR hai! Return `root`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Iterative Traversal (O(1) Auxiliary Space):
   - Recursion ki jagah while loop use karke call stack memory save ki ja sakti hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
BST:
        5
       / \
      2   8
     / \
    1   3
Find LCA of n1 = 1, n2 = 3:
- root = 5: 1 < 5 and 3 < 5 -> Move left to root 2.
- root = 2: 1 < 2 and 3 > 2 -> Split point detected!
Return Node 2. Correct!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(H) - Jahan H tree ki height hai (O(log N) for balanced, O(N) for skewed).
- Space Complexity : O(1) iterative (or O(H) recursive stack).''*/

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
    Node* LCA(Node *root, int n1, int n2) {
        if (!root) return nullptr;

        // If both values are smaller, LCA is in left subtree
        if (n1 < root->data && n2 < root->data) {
            return LCA(root->left, n1, n2);
        }
        // If both values are greater, LCA is in right subtree
        if (n1 > root->data && n2 > root->data) {
            return LCA(root->right, n1, n2);
        }
        // Split point is the LCA!
        return root;
    }
};

int main() {
    Node* root = new Node(5);
    root->left = new Node(2);
    root->right = new Node(8);
    root->left->left = new Node(1);
    root->left->right = new Node(3);

    Solution sol;
    Node* lca = sol.LCA(root, 1, 3);
    cout << "LCA of 1 and 3: " << lca->data << " (Expected: 2)" << endl;
    return 0;
}