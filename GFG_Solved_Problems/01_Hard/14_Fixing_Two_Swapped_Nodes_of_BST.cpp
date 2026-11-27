/*
=============================================================================================
Problem Name : Fixing Two Nodes of a BST (Recover Binary Search Tree)
GFG Problem ID : 700552 (Slug: fixed-two-nodes-of-a-bst)
Category : Hard (BST / Inorder Traversal / Pointer Tracking)
Difficulty : Hard
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Ek Binary Search Tree (BST) ke do nodes accidentally aapas mein SWAP ho gaye hain!
Aapko tree ka structure bina alter kiye un do swapped nodes ko wapas fix (correct) karna hai.

---------------------------------------------------------------------------------------------
2. INTUITION & INORDER PROPERTY OF BST
---------------------------------------------------------------------------------------------
BST ki sabse powerful property:
- Inorder traversal of BST hamesha STRICTLY ASCENDING (SORTED) order mein hota hai!
- Agar do nodes swap hue hain, toh inorder sorted sequence mein 1 ya 2 violations (inversions) aayenge:
  * Inversion condition: `prev->data > curr->data`!
- Variables tracked:
  * `first`: Pehla violated node (`prev`).
  * `middle`: Pehle violation ka adjacent node (`curr`).
  * `last`: Doosra violated node (agar swapped nodes non-adjacent hain).
- End mein:
  * Agar `last != NULL`: `swap(first->data, last->data)`
  * Else: `swap(first->data, middle->data)`
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. In-order Traversal Property of BST:
   - Standard BST ka in-order traversal hamesha STRICTLY ASCENDING sorted order hota hai.
2. Four Pointers Tracking:
   - Node *first = NULL, *middle = NULL, *last = NULL, *prev = NULL;
   - First violation (prev->data > root->data): first = prev, middle = root.
   - Second violation: last = root.
3. Node Value Swap:
   - std::swap(first->data, (last ? last : middle)->data); structure modify kiye bina values swap karta hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Given BST with swapped nodes: [3, 2, 5, 1, 4] (Swapped 3 and 2)
In-order sequence: 1, 3, 2, 4, 5
- Compare 1 and 3: 1 < 3 -> OK. prev = 3.
- Compare 3 and 2: 3 > 2 -> First violation! first = 3, middle = 2. prev = 2.
- Compare 2 and 4: 2 < 4 -> OK. prev = 4.
- Compare 4 and 5: 4 < 5 -> OK. prev = 5.
No second violation -> Adjacent nodes swapped.
Swap values of first (3) and middle (2).
Corrected sequence: 1, 2, 3, 4, 5. BST property restored!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - In-order traversal visits each node once.
- Space Complexity : O(H) - Recursion call stack space, where H is the height of the BST.
*/

#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
private:
    Node *first = nullptr, *middle = nullptr, *last = nullptr, *prevNode = nullptr;

    void inorder(Node* root) {
        if (!root) return;

        inorder(root->left);

        if (prevNode && (root->data < prevNode->data)) {
            // First violation
            if (!first) {
                first = prevNode;
                middle = root;
            } else {
                // Second violation
                last = root;
            }
        }
        prevNode = root;

        inorder(root->right);
    }

public:
    void correctBST(Node* root) {
        first = middle = last = prevNode = nullptr;
        inorder(root);

        if (first && last) {
            swap(first->data, last->data);
        } else if (first && middle) {
            swap(first->data, middle->data);
        }
    }
};

int main() {
    // BST with 20 and 5 swapped:
    // 10
    // / // 20 5 (should be 5 on left, 20 on right)
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(5);

    Solution sol;
    sol.correctBST(root);

    cout << "Fixed BST root->left : " << root->left->data << " (Expected: 5)" << endl;
    cout << "Fixed BST root->right: " << root->right->data << " (Expected: 20)" << endl;

    return 0;
}