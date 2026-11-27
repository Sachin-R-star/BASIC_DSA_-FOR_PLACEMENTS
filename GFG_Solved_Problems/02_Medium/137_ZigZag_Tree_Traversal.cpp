/*
=============================================================================================
Problem Name   : ZigZag Tree Traversal
GFG Problem ID : 700349 (Slug: zigzag-tree-traversal)
Category       : Medium (Trees / BFS / Level Order / Two Deques)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek binary tree ka root node diya gaya hai.
Tree ka ZIGZAG LEVEL ORDER TRAVERSAL return karo:
Level 1: Left to Right
Level 2: Right to Left
Level 3: Left to Right, and so on...

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
BFS Level-Order with Direction Flag:
- Standard BFS queue use karo.
- Boolean flag maintain karo: `leftToRight = true`.
- Har level ke liye:
  * Level size `sz = q.size()` determine karo.
  * Level vector allocate karo: `vector<int> row(sz)`.
  * Elements pop karte waqt unhe calculate kiye gaye index par place karo:
    `int index = leftToRight ? i : (sz - 1 - i);`
    `row[index] = node->val;`
  * Subtree children ko normal left-to-right order mein queue mein push karo.
  * Level complete hone par: `leftToRight = !leftToRight`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Index Calculation: `leftToRight ? i : (sz - 1 - i)` avoids reversing vectors explicitly.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree:
      1
     / \
    2   3
   / \   \
  4   5   6
- Level 1 (L->R): [1] -> toggle flag
- Level 2 (R->L): nodes 2, 3 -> reversed order [3, 2] -> toggle flag
- Level 3 (L->R): nodes 4, 5, 6 -> normal order [4, 5, 6]
Result: [1, 3, 2, 4, 5, 6].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Har node ko exactly ek baar process kiya jata hai.
- Space Complexity : O(N) - Queue memory for level nodes.''*/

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
    vector<int> zigZagTraversal(Node* root) {
        vector<int> res;
        if (!root) return res;

        queue<Node*> q;
        q.push(root);
        bool leftToRight = true;

        while (!q.empty()) {
            int sz = q.size();
            vector<int> level(sz);

            for (int i = 0; i < sz; i++) {
                Node* curr = q.front();
                q.pop();

                int index = leftToRight ? i : (sz - 1 - i);
                level[index] = curr->data;

                if (curr->left) q.push(curr->left);
                if (curr->right) q.push(curr->right);
            }

            leftToRight = !leftToRight;
            for (int val : level) res.push_back(val);
        }
        return res;
    }
};

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->right->right = new Node(5);

    Solution sol;
    auto zz = sol.zigZagTraversal(root);
    cout << "ZigZag: ";
    for (int x : zz) cout << x << " "; // 1 3 2 4 5
    cout << endl;
    return 0;
}