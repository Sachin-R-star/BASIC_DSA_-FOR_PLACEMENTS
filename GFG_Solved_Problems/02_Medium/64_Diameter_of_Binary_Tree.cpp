/*
=============================================================================================
Problem Name   : Diameter of Binary Tree
GFG Problem ID : 700148 (Slug: diameter-of-binary-tree)
Category       : Medium (Trees / Depth First Search / Post-Order DFS)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek binary tree ka root node diya gaya hai.
Aapko tree ka DIAMETER find karna hai.
Tree ka diameter kisi bhi do nodes ke beech ka LONGEST PATH (number of edges ya nodes) hota hai.
Ye path root node ke through pass ho bhi sakta hai aur nahi bhi.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Optimized Post-Order Traversal (O(N) Time):
- Kisi bhi node `u` se pass hone wala longest path kya hota hai?
  `Path through u = leftHeight + rightHeight` (edges) ya `1 + leftHeight + rightHeight` (nodes).
- Agar hum har node par separate height calculate karenge toh O(N^2) time lagega.
- Optimal Trick:
  * DFS function height return karega: `1 + max(leftHeight, rightHeight)`.
  * Par return karne se pehle, global diameter ko update karega:
    `maxDiameter = max(maxDiameter, leftHeight + rightHeight)`.
  * Isse height aur diameter dono simultaneously single pass O(N) mein calculate ho jate hain!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference for Global State:
   - `int height(Node* root, int &diameter);`
   - Recursion ke dauran maximum diameter track karne ke liye integer reference pass karte hain.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree:
        1
       / \
      2   3
     / \
    4   5
- Leaf 4: left=0, right=0 -> height = 1.
- Leaf 5: left=0, right=0 -> height = 1.
- Node 2: leftH = 1, rightH = 1 -> path = 1 + 1 = 2 edges. maxDia = 2. height = 2.
- Leaf 3: left=0, right=0 -> height = 1.
- Root 1: leftH = 2, rightH = 1 -> path = 2 + 1 = 3 edges. maxDia = max(2, 3) = 3.
Diameter = 3 edges (or 4 nodes).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Har node ko exactly ek baar visit kiya jata hai.
- Space Complexity : O(H) - Recursion call stack proportional to tree height H.''*/

#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
private:
    int maxDiameter = 0;

    int height(Node* root) {
        if (!root) return 0;

        int lh = height(root->left);
        int rh = height(root->right);

        // Path passing through current root has length lh + rh + 1 (in terms of nodes)
        maxDiameter = max(maxDiameter, 1 + lh + rh);

        return 1 + max(lh, rh);
    }

public:
    int diameter(Node* root) {
        maxDiameter = 0;
        height(root);
        return maxDiameter;
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    Solution sol;
    cout << "Diameter: " << sol.diameter(root) << " (Expected: 4 nodes / 3 edges)" << endl;
    return 0;
}