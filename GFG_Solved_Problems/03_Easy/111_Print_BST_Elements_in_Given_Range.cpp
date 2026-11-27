/*
=============================================================================================
Problem Name   : Print BST Elements in Given Range
GFG Problem ID : 700166 (Slug: print-bst-elements-in-given-range)
Category       : Easy (Binary Search Tree / Inorder Traversal)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Binary Search Tree and a range `[low, high]`. Find all numbers in the BST that lie
in the given range in sorted order.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
BST Inorder Traversal with Pruning:
- Agar `root->data > low`: Left subtree me valid elements ho sakte hain -> `printNearNodes(root->left)`.
- Agar `root->data >= low && root->data <= high`: Current node range me hai -> result me push karo!
- Agar `root->data < high`: Right subtree me valid elements ho sakte hain -> `printNearNodes(root->right)`.
Pruning ki wajah se unnecessary subtrees skip ho jaate hain!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Print BST Elements in Given Range
Input Initialization from main():
  - Node* root = new Node(17)
Execution Steps:
1. Tree root se traversal shuru hota hai (DFS / BFS / Inorder).
2. Har node par boundary ya base condition check hoti hai.
3. Subtrees recursively process hokar aggregate result calculate karte hain.
4. Final computed value caller / main() ko return hoti hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(H + k) where k is number of elements in range
- Space Complexity : O(H) call stack
*/

#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
    void inorder(Node* root, int low, int high, vector<int>& res) {
        if (!root) return;

        if (root->data > low) {
            inorder(root->left, low, high, res);
        }

        if (root->data >= low && root->data <= high) {
            res.push_back(root->data);
        }

        if (root->data < high) {
            inorder(root->right, low, high, res);
        }
    }

public:
    vector<int> printNearNodes(Node *root, int low, int high) {
        vector<int> res;
        inorder(root, low, high, res);
        return res;
    }
};

int main() {
    Solution solver;
    Node* root = new Node(17);
    root->left = new Node(4);
    root->right = new Node(18);
    root->left->left = new Node(2);
    root->left->right = new Node(9);

    auto res = solver.printNearNodes(root, 4, 24);
    cout << "Nodes in range [4, 24]: ";
    for (int x : res) cout << x << " "; // 4 9 17 18
    cout << endl;
    return 0;
}