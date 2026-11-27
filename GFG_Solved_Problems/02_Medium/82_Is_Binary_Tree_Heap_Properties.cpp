/*
=============================================================================================
Problem Name   : Is Binary Tree Heap
GFG Problem ID : 700311 (Slug: is-binary-tree-heap)
Category       : Medium (Binary Tree / Heap / Level Order Traversal)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree, check whether it is a Max-Heap or not.
A Binary Tree is a Max-Heap if:
  1. It is a Complete Binary Tree (every level except possibly the last is completely filled,
     and all nodes are as far left as possible).
  2. Max-Heap property: Every node's value is greater than or equal to its children's values.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Hume do check karne hain:
Condition 1: Complete Binary Tree Check (Count & Index check or BFS with null flag):
  - Total nodes count karo `totalNodes`.
  - Recursive index pass karo (root at 0, left child at 2*i + 1, right child at 2*i + 2).
  - Agar kisi node ka `index >= totalNodes`, toh tree complete nahi hai!
Condition 2: Max-Heap Property:
  - Agar left child exist karta hai, toh `root->data >= left->data` hona chahiye.
  - Agar right child exist karta hai, toh `root->data >= right->data` hona chahiye.
  - Aur left and right subtrees bhi recursive heap hone chahiye!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Is Binary Tree Heap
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
- Space Complexity : O(H) for call stack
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
    int countNodes(Node* root) {
        if (!root) return 0;
        return 1 + countNodes(root->left) + countNodes(root->right);
    }

    bool isComplete(Node* root, int index, int totalNodes) {
        if (!root) return true;
        if (index >= totalNodes) return false;
        return isComplete(root->left, 2 * index + 1, totalNodes) &&
               isComplete(root->right, 2 * index + 2, totalNodes);
    }

    bool isHeapProperty(Node* root) {
        if (!root->left && !root->right) return true; // Leaf node

        if (!root->right) {
            // Only left child exists
            return (root->data >= root->left->data) && isHeapProperty(root->left);
        } else {
            // Both children exist
            return (root->data >= root->left->data) &&
                   (root->data >= root->right->data) &&
                   isHeapProperty(root->left) &&
                   isHeapProperty(root->right);
        }
    }

public:
    bool isHeap(Node* tree) {
        int totalNodes = countNodes(tree);
        return isComplete(tree, 0, totalNodes) && isHeapProperty(tree);
    }
};

int main() {
    Solution solver;
    Node* root = new Node(10);
    root->left = new Node(9);
    root->right = new Node(8);
    root->left->left = new Node(7);
    root->left->right = new Node(6);

    cout << "Is valid Heap? " << (solver.isHeap(root) ? "Yes" : "No") << endl;
    return 0;
}