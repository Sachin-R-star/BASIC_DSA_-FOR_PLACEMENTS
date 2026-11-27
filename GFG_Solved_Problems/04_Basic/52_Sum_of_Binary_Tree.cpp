/*
=============================================================================================
Problem Name : Sum of Binary Tree
GFG Problem ID : 700655 (Slug: sum-of-binary-tree)
Category : Basic (Binary Trees / DFS / Divide & Conquer)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek binary tree ka root diya gaya hai. Aapko tree ke saare nodes ki values ka sum calculate karna hai.

---------------------------------------------------------------------------------------------
2. INTUITION & FORMULA
---------------------------------------------------------------------------------------------
- Base Case: `if (root == NULL) return 0;`
- Subtree Sums:
  `Total Sum = root->data + sumBT(root->left) + sumBT(root->right);`
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Divide and Conquer Recursion:
   - sumBT(root) = root->data + sumBT(root->left) + sumBT(root->right);
2. Base Case:
   - if (root == NULL) return 0;

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree:
      10
     /  \
    20   30
- sumBT(20) = 20 + 0 + 0 = 20.
- sumBT(30) = 30 + 0 + 0 = 30.
- sumBT(10) = 10 + sumBT(20) + sumBT(30) = 10 + 20 + 30 = 60.
Total Sum = 60.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - N nodes visited once.
- Space Complexity : O(H) - Recursion call stack space.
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
    int sumBT(Node* root) {
        if (root == nullptr) {
            return 0;
        }
        return root->data + sumBT(root->left) + sumBT(root->right);
    }
};

int main() {
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);

    Solution sol;
    cout << "Sum of Binary Tree: " << sol.sumBT(root) << " (Expected: 60)" << endl;
    return 0;
}