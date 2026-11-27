/*
=============================================================================================
Problem Name : Count Leaves in Binary Tree
GFG Problem ID : 700145 (Slug: count-leaves-in-binary-tree)
Category : Basic (Binary Trees / Leaf Nodes)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Binary tree mein total kitne LEAF NODES hain count karna hai.
Leaf node wo node hota hai jiska na koi left child ho aur na koi right child (`left == NULL && right == NULL`).

---------------------------------------------------------------------------------------------
2. INTUITION & RECURSION
---------------------------------------------------------------------------------------------
- Base Case 1: `if (root == NULL) return 0;`
- Base Case 2: `if (root->left == NULL && root->right == NULL) return 1;` (Leaf found!)
- Recursive Step: `return countLeaves(root->left) + countLeaves(root->right);`
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Leaf Node Check:
   - if (root->left == NULL && root->right == NULL) return 1;
2. Recursive Combination:
   - return countLeaves(root->left) + countLeaves(root->right);

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree:
        4
       / \
      8   10
     /
    7
- Node 7: left=NULL, right=NULL -> returns 1 (Leaf).
- Node 8: left=7, right=NULL -> count(7) + count(NULL) = 1 + 0 = 1.
- Node 10: left=NULL, right=NULL -> returns 1 (Leaf).
- Node 4: count(8) + count(10) = 1 + 1 = 2 leaves (Nodes 7 and 10).
Output: 2.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Each node visited once.
- Space Complexity : O(H) - Stack space proportional to tree height.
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
    int countLeaves(Node* root) {
        if (root == nullptr) {
            return 0;
        }
        if (root->left == nullptr && root->right == nullptr) {
            return 1;
        }
        return countLeaves(root->left) + countLeaves(root->right);
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    Solution sol;
    cout << "Leaf nodes count: " << sol.countLeaves(root) << " (Expected: 3 [4, 5, 3])" << endl;
    return 0;
}