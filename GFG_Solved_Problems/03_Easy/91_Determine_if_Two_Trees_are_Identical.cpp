/*
=============================================================================================
Problem Name   : Determine if Two Trees are Identical
GFG Problem ID : 700161 (Slug: determine-if-two-trees-are-identical)
Category       : Easy (Trees / Recursion / DFS)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do binary trees ke root pointers `r1` aur `r2` diye gaye hain.
Check karo ki kya ye dono trees IDENTICAL (bilkul same structure aur same node values) hain ya nahi.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Optimal Simultaneous DFS (O(N) Time, O(H) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Dono trees ko root se shuru karke saath-saath traverse karo:
    1. Base Case: Agar dono `nullptr` hain -> structurally identical so far -> return `true`.
    2. Base Case: Agar ek `nullptr` hai aur doosra non-null -> mismatch -> return `false`.
    3. Value Check: `r1->data == r2->data`.
    4. Subtree Check: Dono ke left subtrees aur right subtrees bhi identical hone chahiye:
       `isIdentical(r1->left, r2->left) && isIdentical(r1->right, r2->right)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Recursive Tree Traversal: `isIdentical(r1->left, r2->left) && isIdentical(r1->right, r2->right)`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree 1: 1 -> left: 2, right: 3
Tree 2: 1 -> left: 2, right: 3
- Compare roots: 1 == 1 -> OK.
- Recurse left: 2 == 2 -> OK.
  * left children of 2: both null -> OK.
  * right children of 2: both null -> OK.
- Recurse right: 3 == 3 -> OK.
Result: Identical -> true.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(min(N, M)) - Every corresponding node visited once.
- Space Complexity : O(min(H1, H2)) - Recursion stack space.''*/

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
    bool isIdentical(Node *r1, Node *r2) {
        if (!r1 && !r2) return true;
        if (!r1 || !r2) return false;

        return (r1->data == r2->data) &&
               isIdentical(r1->left, r2->left) &&
               isIdentical(r1->right, r2->right);
    }
};

int main() {
    Solution solver;
    Node* t1 = new Node(1); t1->left = new Node(2); t1->right = new Node(3);
    Node* t2 = new Node(1); t2->left = new Node(2); t2->right = new Node(3);
    cout << "Identical? " << (solver.isIdentical(t1, t2) ? "Yes" : "No") << endl; // Yes
    return 0;
}