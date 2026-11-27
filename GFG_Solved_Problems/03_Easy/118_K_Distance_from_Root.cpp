/*
=============================================================================================
Problem Name   : K distance from root
GFG Problem ID : 700166 (Slug: k-distance-from-root)
Category       : Easy (Binary Tree / Traversal / DFS)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Binary Tree of size `N` and an integer `K`. Print all nodes that are at distance `K`
from the root (root is at distance 0).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
DFS with Distance decrement:
- `solve(root, k)`:
  - Base case: `if (!root) return;`
  - If `k == 0`: Target distance reached! Current node ka data vector me push karo aur return kar do.
  - Otherwise:
    `solve(root->left, k - 1)`
    `solve(root->right, k - 1)`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: K distance from root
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
- Time Complexity  : O(N)
- Space Complexity : O(H)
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
    void dfs(Node* root, int k, vector<int>& res) {
        if (!root) return;
        if (k == 0) {
            res.push_back(root->data);
            return;
        }
        dfs(root->left, k - 1, res);
        dfs(root->right, k - 1, res);
    }
public:
    vector<int> Kdistance(Node *root, int k) {
        vector<int> res;
        dfs(root, k, res);
        return res;
    }
};

int main() {
    Solution solver;
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    auto res = solver.Kdistance(root, 2);
    cout << "Nodes at distance 2: ";
    for (int x : res) cout << x << " "; // 4 5
    cout << endl;
    return 0;
}