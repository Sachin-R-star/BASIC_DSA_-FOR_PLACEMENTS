/*
=============================================================================================
Problem Name   : Odd Even Level Difference
GFG Problem ID : 700166 (Slug: odd-even-level-difference)
Category       : Easy (Binary Tree / BFS / Tree Traversal)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Binary Tree. Find the difference between the sum of values of nodes at odd levels
and the sum of values of nodes at even levels. Root is at level 1 (odd).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Level Order Traversal (BFS):
- Queue use karo.
- Level counter `level = 1` shuru karo.
- Har level ke saare nodes ka sum calculate karo:
  - Agar `level % 2 != 0` (odd): `oddSum += levelSum`
  - Else: `evenSum += levelSum`
- Return `oddSum - evenSum`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::queue`: FIFO (First-In-First-Out) container adapter jo Breadth-First-Search (BFS) level-order traversal ke liye use hota hai.
2. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Odd Even Level Difference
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
    int getLevelDiff(Node *root) {
        if (!root) return 0;

        queue<Node*> q;
        q.push(root);

        int oddSum = 0, evenSum = 0;
        int level = 1;

        while (!q.empty()) {
            int sz = q.size();
            int currLevelSum = 0;

            for (int i = 0; i < sz; i++) {
                Node* curr = q.front();
                q.pop();

                currLevelSum += curr->data;

                if (curr->left) q.push(curr->left);
                if (curr->right) q.push(curr->right);
            }

            if (level % 2 != 0) oddSum += currLevelSum;
            else evenSum += currLevelSum;

            level++;
        }

        return oddSum - evenSum;
    }
};

int main() {
    Solution solver;
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    cout << "Level diff: " << solver.getLevelDiff(root) << endl; // 1 - (2 + 3) = -4
    return 0;
}