/*
=============================================================================================
Problem Name : Size of Binary Tree
GFG Problem ID : 700134 (Slug: size-of-binary-tree)
Category : Basic (Binary Trees / Node Counting)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek binary tree ka root diya gaya hai.
Tree mein total kitne nodes hain (Size of tree) count karke return karo.

---------------------------------------------------------------------------------------------
2. INTUITION & RECURSION
---------------------------------------------------------------------------------------------
- `size(root) = 1 + size(root->left) + size(root->right)`
- Base case: `if (root == NULL) return 0;`
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Size Recursion Relation:
   - getSize(root) = 1 + getSize(root->left) + getSize(root->right);
2. Base Case:
   - if (root == NULL) return 0;

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree:
      1
     / \
    2   3
- Left child (2): size = 1 + 0 + 0 = 1.
- Right child (3): size = 1 + 0 + 0 = 1.
- Root (1): size = 1 + 1 + 1 = 3.
Total Size = 3 nodes.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Traverses all N nodes.
- Space Complexity : O(H) - Stack depth equal to tree height.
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
    int getSize(Node* node) {
        if (node == nullptr) {
            return 0;
        }
        return 1 + getSize(node->left) + getSize(node->right);
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);

    Solution sol;
    cout << "Size of tree: " << sol.getSize(root) << " (Expected: 4)" << endl;
    return 0;
}