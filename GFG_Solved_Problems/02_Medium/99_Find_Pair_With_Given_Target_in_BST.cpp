/*
=============================================================================================
Problem Name   : Find a Pair With Given Target in BST
GFG Problem ID : 700550 (Slug: find-a-pair-with-given-target-in-bst)
Category       : Medium (Binary Search Tree / Two Pointers / BST Iterator)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Binary Search Tree and a target sum `k`. Find if there exists a pair with sum equal
to `k` in the BST. Return true if exists, else false.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
BST ka inorder traversal HAMESHA strictly sorted array deta hai!
Method 1 (Inorder to Array):
  - Inorder traversal karke vector me daalo -> sorted array mil gayi.
  - Two pointers (left=0, right=n-1) se target sum search karo -> O(N) time, O(N) space.
Method 2 (BST Iterator - Space Optimal O(H)):
  - Do BST Iterators use karo:
    1. Normal Inorder Iterator (Next element in increasing order)
    2. Reverse Inorder Iterator (Before element in decreasing order)
  - Two pointer technique directly on BST without allocating extra array! Space = O(H).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::stack`: LIFO (Last-In-First-Out) container adapter jo nested structure matching aur monotonic sequences ke liye optimal hai.
2. `std::reverse()`: Range ke elements ko in-place reverse karta hai O(N) time me.
3. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Find a Pair With Given Target in BST
Input Initialization from main():
  - Node* root = new Node(5)
Execution Steps:
1. Tree root se traversal shuru hota hai (DFS / BFS / Inorder).
2. Har node par boundary ya base condition check hoti hai.
3. Subtrees recursively process hokar aggregate result calculate karte hain.
4. Final computed value caller / main() ko return hoti hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N)
- Space Complexity : O(H) using BST Iterators or O(N) using vector
*/

#include <iostream>
#include <vector>
#include <stack>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class BSTIterator {
    stack<Node*> st;
    bool reverse; // false = normal inorder (ascending), true = reverse inorder (descending)

    void pushAll(Node* node) {
        while (node) {
            st.push(node);
            node = reverse ? node->right : node->left;
        }
    }
public:
    BSTIterator(Node* root, bool isReverse) : reverse(isReverse) {
        pushAll(root);
    }

    int next() {
        Node* topNode = st.top();
        st.pop();
        if (!reverse) pushAll(topNode->right);
        else pushAll(topNode->left);
        return topNode->data;
    }

    bool hasNext() {
        return !st.empty();
    }
};

class Solution {
public:
    bool findTarget(Node* root, int k) {
        if (!root) return false;

        BSTIterator l(root, false); // Ascending iterator
        BSTIterator r(root, true); // Descending iterator

        int i = l.next();
        int j = r.next();

        while (i < j) {
            if (i + j == k) return true;
            else if (i + j < k) {
                if (l.hasNext()) i = l.next();
                else break;
            } else {
                if (r.hasNext()) j = r.next();
                else break;
            }
        }

        return false;
    }
};

int main() {
    Solution solver;
    // BST:
    // 5
    // / // 3 6
    // / \ // 2 4 7
    Node* root = new Node(5);
    root->left = new Node(3);
    root->right = new Node(6);
    root->left->left = new Node(2);
    root->left->right = new Node(4);
    root->right->right = new Node(7);

    cout << "Pair with sum 9 exists: " << (solver.findTarget(root, 9) ? "Yes" : "No") << endl;
    cout << "Pair with sum 28 exists: " << (solver.findTarget(root, 28) ? "Yes" : "No") << endl;
    return 0;
}