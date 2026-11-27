/*
=============================================================================================
Problem Name   : Check for BST (Binary Search Tree)
GFG Problem ID : 700139 (Slug: check-for-bst)
Category       : Medium (Trees / BST / Recursion / In-order Traversal)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek Binary Tree ka root node diya gaya hai.
Check karo ki kya ye tree ek VALID BINARY SEARCH TREE (BST) hai ya nahi.
BST condition:
1. Left subtree ke saare nodes strictly chote hone chahiye current node se.
2. Right subtree ke saare nodes strictly bade hone chahiye current node se.
3. Left aur Right dono subtrees bhi valid BST hone chahiye.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Approach 1 (Range Propagation - Optimal):
- Har node ke paas ek valid range `(minVal, maxVal)` honi chahiye.
- Root node ke liye range: `(-infinity, +infinity)`.
- Jab left child par jao: range ban jayegi `(minVal, root->data)`.
- Jab right child par jao: range ban jayegi `(root->data, maxVal)`.
- Agar kisi node ki value apni range ke bahar hai, toh return `false`.

Approach 2 (In-order Traversal Property):
- Valid BST ka in-order traversal STRICTLY ASCENDING sorted order mein hota hai.
- Traverse karte waqt previous visited node se compare karo: `if (root->data <= prev) return false;`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Range Validation Function:
   - `bool isBST(Node* root, long long minVal, long long maxVal);`
   - `LLONG_MIN` aur `LLONG_MAX` use karne se node data `INT_MAX` ya `INT_MIN` hone par bhi overflow nahi hota.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree:
      2
     / \
    1   3
- validate(2, -INF, +INF) -> Valid!
- validate(1, -INF, 2) -> 1 is within range -> Valid!
- validate(3, 2, +INF) -> 3 is within range -> Valid!
All subtrees valid -> Return true.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Every node visited once.
- Space Complexity : O(H) - Recursion call stack space, where H is tree height.''*/

#include <iostream>
#include <climits>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
private:
    bool isValid(Node* root, long long minVal, long long maxVal) {
        if (!root) return true;

        if (root->data <= minVal || root->data >= maxVal) {
            return false;
        }

        return isValid(root->left, minVal, root->data) && 
               isValid(root->right, root->data, maxVal);
    }

public:
    bool isBST(Node* root) {
        return isValid(root, LLONG_MIN, LLONG_MAX);
    }
};

int main() {
    Node* root = new Node(2);
    root->left = new Node(1);
    root->right = new Node(3);

    Solution sol;
    cout << "Is valid BST? " << (sol.isBST(root) ? "Yes" : "No") << endl;
    return 0;
}