/*
=============================================================================================
Problem Name   : Boundary Traversal of Binary Tree
GFG Problem ID : 700143 (Slug: boundary-traversal-of-binary-tree)
Category       : Medium (Trees / Traversal / Boundary Walk)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek binary tree ka root node diya gaya hai.
Aapko is binary tree ka BOUNDARY TRAVERSAL ANTI-CLOCKWISE direction mein print karna hai.
Boundary components:
1. Root node (agar leaf na ho).
2. Left Boundary (excluding leaves, top to bottom).
3. All Leaf Nodes (left to right).
4. Right Boundary (excluding leaves, bottom to top in reverse order).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Step-by-Step Modular Approach:
1. Root: Add root value if not a leaf.
2. Left Boundary:
   - Start from `root->left`.
   - Traverse downwards: agar left child exist karta hai toh left jao, varna right jao.
   - Ignore leaf nodes (wo separate step me add honge).
3. Leaf Nodes:
   - Standard pre-order / in-order traversal karke har leaf node (`!node->left && !node->right`) ko result vector mein append karo.
4. Right Boundary:
   - Start from `root->right`.
   - Traverse downwards, but collect nodes and REVERSE them (ya recursion unwinding me add karo) taaki bottom-to-top order mile.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Leaf Node Helper:
   - `bool isLeaf(Node* node) { return !node->left && !node->right; }`
2. Reverse Insertion for Right Boundary:
   - Recursion unwind ya `vector<int> temp` mein store karke `reverse(temp.begin(), temp.end())`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree:
        1
       / \
      2   3
     / \   \
    4   5   6
- Root: 1
- Left boundary: 2 (4 is leaf, skipped)
- Leaves: 4, 5, 6
- Right boundary: 3 (bottom to top, 6 is leaf skipped)
Combined Boundary: [1, 2, 4, 5, 6, 3].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Every node visited at most twice.
- Space Complexity : O(H) - Recursion call stack space, where H is tree height.''*/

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
private:
    bool isLeaf(Node* node) {
        return node && !node->left && !node->right;
    }

    void addLeftBoundary(Node* root, vector<int>& res) {
        Node* curr = root->left;
        while (curr) {
            if (!isLeaf(curr)) res.push_back(curr->data);
            if (curr->left) curr = curr->left;
            else curr = curr->right;
        }
    }

    void addLeaves(Node* root, vector<int>& res) {
        if (!root) return;
        if (isLeaf(root)) {
            res.push_back(root->data);
            return;
        }
        addLeaves(root->left, res);
        addLeaves(root->right, res);
    }

    void addRightBoundary(Node* root, vector<int>& res) {
        Node* curr = root->right;
        vector<int> temp;
        while (curr) {
            if (!isLeaf(curr)) temp.push_back(curr->data);
            if (curr->right) curr = curr->right;
            else curr = curr->left;
        }
        for (int i = temp.size() - 1; i >= 0; i--) {
            res.push_back(temp[i]);
        }
    }

public:
    vector<int> boundary(Node *root) {
        vector<int> res;
        if (!root) return res;

        if (!isLeaf(root)) res.push_back(root->data);

        addLeftBoundary(root, res);
        addLeaves(root, res);
        addRightBoundary(root, res);

        return res;
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    Solution sol;
    auto b = sol.boundary(root);
    cout << "Boundary Traversal: ";
    for (int x : b) cout << x << " ";
    cout << endl;
    return 0;
}