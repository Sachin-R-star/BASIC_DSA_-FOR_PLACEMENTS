/*
=============================================================================================
Problem Name   : Maximum Non-Adjacent Nodes Sum (House Robber in Binary Tree)
GFG Problem ID : 701114 (Slug: maximum-sum-of-non-adjacent-nodes)
Category       : Medium (Binary Tree / Tree DP / Recursion with State)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree with a value associated with each node, we need to choose a subset of nodes
such that no two chosen nodes are adjacent (i.e. have a direct parent-child edge) and the sum
of values of chosen nodes is maximum.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Yeh standard "House Robber III" problem hai tree format me:
Har node ke paas do options hote hain:
Option 1: Node ko INCLUDE karo (`include` state)
  - Agar current node liya, toh uske direct children (left child, right child) ko hum KABHI NAHI le sakte!
  - `include = root->data + left.exclude + right.exclude`
Option 2: Node ko EXCLUDE karo (`exclude` state)
  - Agar current node nahi liya, toh children ko le bhi sakte hain ya chhod bhi sakte hain (jo bhi maximum de)!
  - `exclude = max(left.include, left.exclude) + max(right.include, right.exclude)`

Return pair `{include, exclude}` from bottom-up DFS traversal.
Final answer for root will be `max(result.include, result.exclude)`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Maximum Non-Adjacent Nodes Sum (House Robber in Binary Tree)
Input Initialization from main():
  - Node* root = new Node(1)
Execution Steps:
1. Tree root se traversal shuru hota hai (DFS / BFS / Inorder).
2. Har node par boundary ya base condition check hoti hai.
3. Subtrees recursively process hokar aggregate result calculate karte hain.
4. Final computed value caller / main() ko return hoti hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Har node exactly ek baar visit hota hai
- Space Complexity : O(H) - Tree height call stack
*/

#include <iostream>
#include <algorithm>
#include <utility>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
    // pair<include, exclude>
    pair<int, int> solve(Node* root) {
        if (!root) return {0, 0};

        auto left = solve(root->left);
        auto right = solve(root->right);

        // Include current node
        int incl = root->data + left.second + right.second;

        // Exclude current node
        int excl = max(left.first, left.second) + max(right.first, right.second);

        return {incl, excl};
    }

public:
    int getMaxSum(Node* root) {
        auto res = solve(root);
        return max(res.first, res.second);
    }
};

int main() {
    Solution solver;
    // Tree:
    // 1
    // / // 2 3
    // / / // 1 4 5
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(1);
    root->right->left = new Node(4);
    root->right->right = new Node(5);

    cout << "Max Non-Adjacent Sum: " << solver.getMaxSum(root) << endl; // 1 + 1 + 4 + 5 = 11
    return 0;
}