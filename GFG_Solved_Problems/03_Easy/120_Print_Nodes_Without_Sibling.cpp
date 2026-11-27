/*
=============================================================================================
Problem Name   : Print All Nodes that don't have Sibling
GFG Problem ID : 700166 (Slug: print-all-nodes-that-dont-have-sibling)
Category       : Easy (Binary Tree / Traversal / DFS)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Binary Tree of size `n`, find all the nodes which do not have a sibling node
(i.e. nodes whose parent only has 1 child). Return the answer in sorted order.
If all nodes have siblings, return {-1}.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
DFS traversal:
- Check current node children:
  - If `root->left && !root->right`: `root->left->data` has no sibling! Add to result.
  - If `!root->left && root->right`: `root->right->data` has no sibling! Add to result.
- Recurse on left and right children.
- Result ko sort karo. If empty, return {-1}.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::sort()`: `<algorithm>` header ka introsort function jo average aur worst case dono me O(N log N) guarantee karta hai.
2. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.
3. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Print All Nodes that don't have Sibling
Input Initialization from main():
  - Node* root = new Node(37)
Execution Steps:
1. Tree root se traversal shuru hota hai (DFS / BFS / Inorder).
2. Har node par boundary ya base condition check hoti hai.
3. Subtrees recursively process hokar aggregate result calculate karte hain.
4. Final computed value caller / main() ko return hoti hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N log N) due to sorting
- Space Complexity : O(H)
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
    void dfs(Node* root, vector<int>& res) {
        if (!root) return;

        if (root->left && !root->right) {
            res.push_back(root->left->data);
        }
        if (!root->left && root->right) {
            res.push_back(root->right->data);
        }

        dfs(root->left, res);
        dfs(root->right, res);
    }

public:
    vector<int> noSibling(Node* node) {
        vector<int> res;
        dfs(node, res);

        if (res.empty()) return {-1};

        sort(res.begin(), res.end());
        return res;
    }
};

int main() {
    Solution solver;
    Node* root = new Node(37);
    root->left = new Node(20);
    root->left->left = new Node(113); // 113 has no sibling

    auto res = solver.noSibling(root);
    cout << "Nodes without sibling: ";
    for (int x : res) cout << x << " "; // 113
    cout << endl;
    return 0;
}