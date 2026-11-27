/*
=============================================================================================
Problem Name   : Largest BST in a Binary Tree
GFG Problem ID : 700166 (Slug: largest-bst)
Category       : Hard (Binary Tree / BST Validation / Postorder Traversal)
Difficulty     : Hard
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek Binary Tree diya gaya hai. Aapko usme find karna hai ki uske andar ka LARGEST SUBTREE
jo ek valid Binary Search Tree (BST) ho, usme kitne nodes hain.
Return the size (number of nodes) of the largest BST subtree.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Bottom-Up (Postorder Traversal) Approach:
Agar hum top-down check karenge toh O(N^2) complexity hogi.
Optimal Bottom-Up O(N) approach mein har node apne children se 4 pieces of information mangta hai:
1. `isBST`: Kya left aur right subtrees dono valid BST hain?
2. `size`: Subtree ka total size kitna hai?
3. `minVal`: Subtree ka minimum value kya hai?
4. `maxVal`: Subtree ka maximum value kya hai?

Condition for Current Node to form valid BST:
  `root->data > left.maxVal && root->data < right.minVal`
Agar condition satisfy hoti hai:
  - Current subtree valid BST ban gaya!
  - `size = 1 + left.size + right.size`
  - `minVal = min(root->data, left.minVal)`
  - `maxVal = max(root->data, right.maxVal)`
Agar condition violate hoti hai:
  - Current subtree BST nahi hai.
  - `isBST = false`
  - `size = max(left.size, right.size)` (ab tak ka maximum BST size preserve karo).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Custom NodeInfo Structure:
   `struct NodeValue { int maxNode, minNode, maxSize; bool isBST; };`
2. Base case for NULL node:
   - `minNode = INT_MAX`, `maxNode = INT_MIN`, `maxSize = 0`, `isBST = true`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree:
      5
     /     2   4
   /   1   3
Node 1: isBST=true, size=1, min=1, max=1
Node 3: isBST=true, size=1, min=3, max=3
Node 2: left.max=1 < 2 < right.min=3 -> Valid BST! size = 1 + 1 + 1 = 3.
Node 4: isBST=true, size=1, min=4, max=4
Node 5: left.max=3 < 5, BUT right.min=4 < 5 -> Violates BST!
Result = max(left.size=3, right.size=1) = 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Har node exactly ek baar visit hota hai.
- Space Complexity : O(H) - Tree height call stack.
*/

#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

struct NodeInfo {
    bool isBST;
    int size;
    int minVal;
    int maxVal;
};

class Solution {
private:
    int maxBSTSize = 0;

    NodeInfo solve(Node* root) {
        if (!root) {
            return {true, 0, INT_MAX, INT_MIN};
        }

        auto left = solve(root->left);
        auto right = solve(root->right);

        NodeInfo curr;
        if (left.isBST && right.isBST && (root->data > left.maxVal) && (root->data < right.minVal)) {
            curr.isBST = true;
            curr.size = 1 + left.size + right.size;
            curr.minVal = min(root->data, left.minVal);
            curr.maxVal = max(root->data, right.maxVal);
            maxBSTSize = max(maxBSTSize, curr.size);
        } else {
            curr.isBST = false;
            curr.size = 0;
            curr.minVal = INT_MIN;
            curr.maxVal = INT_MAX;
        }
        return curr;
    }

public:
    int largestBst(Node *root) {
        maxBSTSize = 0;
        solve(root);
        return maxBSTSize;
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(4);
    root->right = new Node(3);
    root->left->left = new Node(2);
    root->left->right = new Node(4);
    root->right->left = new Node(2);
    root->right->right = new Node(5);

    Solution sol;
    cout << "Largest BST size: " << sol.largestBst(root) << endl;
    return 0;
}