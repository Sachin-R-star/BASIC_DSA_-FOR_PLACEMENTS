/*
=============================================================================================
Problem Name   : 54 Kth Largest Element in BST
Category       : Easy (Data Structures & Algorithms)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a Binary Search Tree, find the K-th largest element in it.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Reverse Inorder Traversal (Right -> Root -> Left):
- Reverse inorder traversal BST ke nodes ko DESCENDING order me visit karta hai!
- Counter `count = 0` maintain karo. Jab `count == K` ho jaye, wahi node K-th largest element hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Early exit recursion.
2. Reverse inorder BST property.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
BST [4, 2, 9], K = 2 -> Descending: 9, 4, 2 -> 2nd largest is 4.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(H + K)
Space Complexity: O(H)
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
private:
    int count = 0;
    int ans = -1;

    void reverseInorder(Node* root, int k) {
        if (!root || count >= k) return;

        // 1. Right subtree
        reverseInorder(root->right, k);

        // 2. Root visit
        count++;
        if (count == k) {
            ans = root->data;
            return;
        }

        // 3. Left subtree
        reverseInorder(root->left, k);
    }

public:
    int kthLargest(Node *root, int K) {
        count = 0;
        ans = -1;
        reverseInorder(root, K);
        return ans;
    }
};

int main() {
    Node* root = new Node(4);
    root->left = new Node(2);
    root->right = new Node(9);

    Solution sol;
    cout << "1st Largest: " << sol.kthLargest(root, 1) << " (Expected: 9)" << endl;
    cout << "2nd Largest: " << sol.kthLargest(root, 2) << " (Expected: 4)" << endl;
    return 0;
}