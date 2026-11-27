/*
=============================================================================================
Problem Name   : Level Order Traversal Line by Line
GFG Problem ID : 700166 (Slug: level-order-traversal-line-by-line)
Category       : Easy (Binary Tree / BFS / Queue)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Binary Tree, return its level order traversal line by line as a vector of vectors
of integers (each inner vector represents one level).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Queue Size Trick in BFS:
- Root ko queue me push karo.
- While `!q.empty()`:
  - `sz = q.size()` (current level par kitne nodes hain).
  - Ek temporary vector `vector<int> level` banao.
  - `sz` baar loop chalao:
    - Node pop karo, uski value `level` me push karo.
    - Usk left aur right children ko queue me push karo.
  - Poora level vector `result` me push karo.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::queue`: FIFO (First-In-First-Out) container adapter jo Breadth-First-Search (BFS) level-order traversal ke liye use hota hai.
2. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.
3. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Level Order Traversal Line by Line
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
- Space Complexity : O(W) where W is max width of tree
*/

#include <iostream>
#include <vector>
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
    vector<vector<int>> levelOrder(Node* node) {
        vector<vector<int>> result;
        if (!node) return result;

        queue<Node*> q;
        q.push(node);

        while (!q.empty()) {
            int sz = q.size();
            vector<int> level;

            for (int i = 0; i < sz; i++) {
                Node* curr = q.front();
                q.pop();

                level.push_back(curr->data);

                if (curr->left) q.push(curr->left);
                if (curr->right) q.push(curr->right);
            }

            result.push_back(level);
        }

        return result;
    }
};

int main() {
    Solution solver;
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    auto res = solver.levelOrder(root);
    cout << "Level order line by line:" << endl;
    for (auto& lvl : res) {
        for (int x : lvl) cout << x << " ";
        cout << endl;
    }
    return 0;
}