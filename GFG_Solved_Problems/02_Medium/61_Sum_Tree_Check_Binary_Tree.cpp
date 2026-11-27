/*
=============================================================================================
Problem Name   : Sum Tree
GFG Problem ID : 700179 (Slug: sum-tree)
Category       : Medium (Binary Tree / Recursion / Postorder Traversal)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Binary Tree. Return true if, for every node, and its subtrees, the value of the node
is equal to the sum of the values of its left and right subtrees.
A leaf node is also considered a Sum Tree with sum 0. An empty tree is also a Sum Tree.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Postorder traversal (Bottom-Up) sabse optimal approach hai:
Har recursive function call me hum do cheezein check karte hain:
  1. Kya left subtree ek valid Sum Tree hai?
  2. Kya right subtree ek valid Sum Tree hai?
  3. Kya current node ki value == left subtree ka total sum + right subtree ka total sum?
Agar tree valid hai toh hum subtree ka total sum return karte hain:
  `total_sum = root->data + left_sum + right_sum`
Agar kisi bhi point pe condition violate hoti hai, toh hum -1 (ya flag) return karke prune
kar sakte hain.

Leaf Node Handling:
Leaf node ka apna data hi uska total sum hota hai, aur leaf node hamesha valid Sum Tree hota hai.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Sum Tree
Input Initialization from main():
  - Node* root = new Node(26)
Execution Steps:
1. Tree root se traversal shuru hota hai (DFS / BFS / Inorder).
2. Har node par boundary ya base condition check hoti hai.
3. Subtrees recursively process hokar aggregate result calculate karte hain.
4. Final computed value caller / main() ko return hoti hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Har node ko sirf ek baar visit karte hain
- Space Complexity : O(H) - Tree ki height jitna recursion call stack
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
    int checkSum(Node* root) {
        if (!root) return 0;

        // Leaf node condition
        if (!root->left && !root->right) return root->data;

        int leftSum = checkSum(root->left);
        if (leftSum == -1) return -1;

        int rightSum = checkSum(root->right);
        if (rightSum == -1) return -1;

        // Condition check for current node
        if (root->data != leftSum + rightSum) return -1;

        // Return total sum of this entire subtree (root + children)
        return root->data + leftSum + rightSum;
    }

public:
    bool isSumTree(Node* root) {
        if (!root) return true;
        if (!root->left && !root->right) return true;
        return checkSum(root) != -1;
    }
};

int main() {
    Solution solver;
    // Tree:
    // 26
    // / // 10 3
    // / \ // 4 6 3
    Node* root = new Node(26);
    root->left = new Node(10);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(6);
    root->right->right = new Node(3);

    cout << "Is Sum Tree? " << (solver.isSumTree(root) ? "Yes" : "No") << endl;
    return 0;
}