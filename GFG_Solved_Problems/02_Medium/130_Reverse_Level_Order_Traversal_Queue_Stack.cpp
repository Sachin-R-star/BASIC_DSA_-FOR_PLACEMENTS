/*
=============================================================================================
Problem Name   : Reverse Level Order Traversal
GFG Problem ID : 700202 (Slug: reverse-level-order-traversal)
Category       : Medium (Binary Tree / BFS / Queue / Stack)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree of size `N`, find its reverse level order traversal (bottom-up level order traversal).
i.e. Print nodes from the bottom-most level to the root level, left to right at each level.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Normal Level Order Traversal:
  - Queue use karke BFS karte hain aur top-to-bottom order nikalte hain.
Reverse Level Order Traversal:
  - Stack + Queue technique:
    1. Queue me root push karo.
    2. While queue is not empty:
       - Pop `curr = q.front()`.
       - `curr` ko Stack me push karo.
       - IMPORTANT: Right child ko pehle queue me dalo, fir Left child ko!
    3. Jab BFS complete ho jaye, toh Stack se pop karte jao.
       Stack LIFO property ki wajah se bottom-to-top aur left-to-right order me elements niklenge!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::stack`: LIFO (Last-In-First-Out) container adapter jo nested structure matching aur monotonic sequences ke liye optimal hai.
2. `std::queue`: FIFO (First-In-First-Out) container adapter jo Breadth-First-Search (BFS) level-order traversal ke liye use hota hai.
3. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Reverse Level Order Traversal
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
- Space Complexity : O(N)
*/

#include <iostream>
#include <vector>
#include <queue>
#include <stack>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    vector<int> reverseLevelOrder(Node *root) {
        vector<int> result;
        if (!root) return result;

        queue<Node*> q;
        stack<int> s;

        q.push(root);

        while (!q.empty()) {
            Node* curr = q.front();
            q.pop();

            s.push(curr->data);

            // Push right child first so left child is processed later and popped earlier from stack
            if (curr->right) q.push(curr->right);
            if (curr->left) q.push(curr->left);
        }

        while (!s.empty()) {
            result.push_back(s.top());
            s.pop();
        }

        return result;
    }
};

int main() {
    Solution solver;
    // Tree:
    // 1
    // / // 2 3
    // / \ / // 4 5 6 7
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    auto res = solver.reverseLevelOrder(root);
    cout << "Reverse Level Order: ";
    for (int x : res) cout << x << " "; // 4 5 6 7 2 3 1
    cout << endl;
    return 0;
}