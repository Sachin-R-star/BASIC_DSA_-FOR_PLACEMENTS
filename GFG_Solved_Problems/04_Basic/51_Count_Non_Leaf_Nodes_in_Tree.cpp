/*
=============================================================================================
Problem Name : Count Non-Leaf (Internal) Nodes in Binary Tree
GFG Problem ID : 700690 (Slug: count-non-leaf-nodes-in-tree)
Category : Basic (Binary Trees / Recursion / DFS)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek binary tree ka root node diya gaya hai.
Aapko count karna hai ki tree mein kitne NON-LEAF (Internal) nodes hain.
Non-leaf node wo node hota hai jiska kam se kam ek child (left ya right) zaroor ho!

---------------------------------------------------------------------------------------------
2. INTUITION & RECURSIVE LOGIC
---------------------------------------------------------------------------------------------
- Base Case 1: `if (root == NULL)` -> Return 0.
- Base Case 2 (Leaf Node): `if (root->left == NULL && root->right == NULL)` -> Return 0 (leaf node hai, non-leaf nahi!).
- Recursive Step (Current node has at least one child -> it is a non-leaf node!):
  `return 1 + countNonLeafNodes(root->left) + countNonLeafNodes(root->right);`
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Tree Node Definition:
   - struct Node { int data; Node *left, *right; };
2. Non-leaf Node Condition:
   - (root->left != NULL || root->right != NULL)
   - Agar kisi node ka kam se kam ek child hai toh wo non-leaf (internal) node hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree:
        1
       / \
      2   3
     /
    4
- Node 4: left=NULL, right=NULL (Leaf) -> returns 0.
- Node 2: has left child 4 -> 1 + count(4) + count(NULL) = 1 + 0 + 0 = 1.
- Node 3: left=NULL, right=NULL (Leaf) -> returns 0.
- Node 1: has children -> 1 + count(2) + count(3) = 1 + 1 + 0 = 2.
Non-leaf nodes: 1, 2 -> Total = 2.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Har node ko exactly ek baar visit kiya jata hai.
- Space Complexity : O(H) - Recursion stack memory proportional to tree height H.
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
    int countNonLeafNodes(Node* root) {
        // Base case: null node
        if (root == nullptr) {
            return 0;
        }

        // If it is a leaf node (both children null)
        if (root->left == nullptr && root->right == nullptr) {
            return 0;
        }

        // Current node is non-leaf + count in left subtree + count in right subtree
        return 1 + countNonLeafNodes(root->left) + countNonLeafNodes(root->right);
    }
};

int main() {
    // 1
    // / // 2 3
    // /
    // 4
    // Non-leaf nodes: 1 and 2 (Total = 2)
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);

    Solution sol;
    cout << "Non-leaf nodes count: " << sol.countNonLeafNodes(root) << " (Expected: 2)" << endl;
    return 0;
}