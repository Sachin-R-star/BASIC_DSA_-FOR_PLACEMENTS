/*
=============================================================================================
Problem Name   : Leaf Under Budget
GFG Problem ID : 700166 (Slug: leaf-under-budget)
Category       : Easy (Binary Tree / BFS / Greedy)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree and a budget. The cost to visit a leaf node is equal to its level (root is
at level 1). Find the maximum number of leaf nodes that can be visited within the given budget.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Greedy strategy with BFS:
- Leaf nodes jitne upper levels par honge, unka cost utna kam hoga!
- Level Order Traversal (BFS) naturally leaf nodes ko ascending level cost ke according visit karta hai!
- Queue me `{node, level}` maintain karo.
- Jab bhi leaf node mile:
  - Agar `budget >= level`:
    - `budget -= level`
    - `leavesCount++`
  - Agar `budget < level`: budget khatam, return `leavesCount`!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::queue`: FIFO (First-In-First-Out) container adapter jo Breadth-First-Search (BFS) level-order traversal ke liye use hota hai.
2. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.
3. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Leaf Under Budget
Input Initialization from main():
  - Node* root = new Node(10)
Execution Steps:
1. Tree root se traversal shuru hota hai (DFS / BFS / Inorder).
2. Har node par boundary ya base condition check hoti hai.
3. Subtrees recursively process hokar aggregate result calculate karte hain.
4. Final computed value caller / main() ko return hoti hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N)
- Space Complexity : O(N)
*/

#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    int getCount(Node *root, int k) {
        if (!root) return 0;

        queue<pair<Node*, int>> q;
        q.push({root, 1});
        int count = 0;

        while (!q.empty()) {
            auto curr = q.front();
            q.pop();

            Node* node = curr.first;
            int level = curr.second;

            // Check if leaf
            if (!node->left && !node->right) {
                if (k >= level) {
                    k -= level;
                    count++;
                } else {
                    break;
                }
            }

            if (node->left) q.push({node->left, level + 1});
            if (node->right) q.push({node->right, level + 1});
        }

        return count;
    }
};

int main() {
    Solution solver;
    Node* root = new Node(10);
    root->left = new Node(8);
    root->right = new Node(2);
    root->left->left = new Node(3);
    root->right->left = new Node(3);
    root->right->right = new Node(6);

    cout << "Max leaves within budget 8: " << solver.getCount(root, 8) << endl; // 2
    return 0;
}