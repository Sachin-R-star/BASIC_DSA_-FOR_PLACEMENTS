/*
=============================================================================================
Problem Name   : Construct Tree from Inorder & Preorder
GFG Problem ID : 700182 (Slug: construct-tree-1)
Category       : Medium (Trees / Divide & Conquer / Hash Map)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do arrays diye gaye hain: `inorder[]` aur `preorder[]`.
Ye dono arrays kisi binary tree ke in-order aur pre-order traversals hain.
Aapko binary tree ko reconstruct karna hai aur uske root node ka pointer return karna hai.

Example:
- Input  : inorder[] = [1, 6, 8, 7], preorder[] = [1, 6, 7, 8]
- Output : Binary tree reconstructed with root 1.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Linear Search in Inorder Array - O(N^2) Time)
- Logic:
  * Preorder ka pehla element hamesha root node hota hai.
  * Har recursive step par `inorder` array mein linear search karke root node ka index `inIndex` dhoondho.
  * `inIndex` ke left wale elements left subtree banayenge, right wale right subtree banayenge.
- Bottleneck:
  * N nodes ke liye har step par linear scan karne se worst-case (skewed tree) time O(N^2) ho jata hai.

Approach 2: Optimal Approach (Hash Map for O(1) Inorder Index Lookup - O(N) Time, O(N) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Linear search ki jagah ek `unordered_map<int, int> inMap` precompute kar lo jo element se uske inorder index ka mapping O(1) mein provide kare!
- Step-by-Step Algorithm (Code Logic):
  1. Hash map banao: `inMap[inorder[i]] = i` for all elements.
  2. Recursive function `build(inStart, inEnd, preStart, preEnd)`:
     - Base Case: Agar `inStart > inEnd` ya `preStart > preEnd`, return `nullptr`.
     - Root Node: `Node* root = new Node(preorder[preStart]);`
     - Root ka inorder index O(1) me find karo: `int inIndex = inMap[root->data];`
     - Left subtree size: `int leftCount = inIndex - inStart;`
     - Recursively construct subtrees:
       * `root->left = build(inStart, inIndex - 1, preStart + 1, preStart + leftCount);`
       * `root->right = build(inIndex + 1, inEnd, preStart + leftCount + 1, preEnd);`
  3. Return `root`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_map<int, int>`: O(1) index lookup hash table.
2. Boundary Index Math: `preStart + leftCount` and `inIndex - 1` partition arrays without copying subarrays.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
inorder = [3, 1, 4, 0, 5, 2], preorder = [0, 1, 3, 4, 2, 5]
inMap = {3:0, 1:1, 4:2, 0:3, 5:4, 2:5}
- Step 1: Root is preorder[0] = 0. inMap[0] = 3.
  * Left subtree inorder: [3, 1, 4] (size 3) -> preorder: [1, 3, 4]
  * Right subtree inorder: [5, 2] (size 2) -> preorder: [2, 5]
- Step 2 (Left): Root is 1. inMap[1] = 1.
  * Left child: 3, Right child: 4.
- Step 3 (Right): Root is 2. inMap[2] = 5.
  * Left child: 5, Right child: None.
Tree reconstructed perfectly!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N^2), Space: O(N)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Building map takes O(N), and each of N nodes created in O(1) time.
  * Space Complexity : O(N) - Hash map storage of N elements + O(H) recursion stack.''*/

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
    unordered_map<int, int> inMap;

    Node* build(int in[], int inStart, int inEnd,
                int pre[], int preStart, int preEnd) {
        if (inStart > inEnd || preStart > preEnd) return nullptr;

        int rootVal = pre[preStart];
        Node* root = new Node(rootVal);

        int inIndex = inMap[rootVal];
        int leftCount = inIndex - inStart;

        root->left = build(in, inStart, inIndex - 1,
                           pre, preStart + 1, preStart + leftCount);
        root->right = build(in, inIndex + 1, inEnd,
                            pre, preStart + leftCount + 1, preEnd);

        return root;
    }

public:
    Node* buildTree(int in[], int pre[], int n) {
        inMap.clear();
        for (int i = 0; i < n; i++) inMap[in[i]] = i;
        return build(in, 0, n - 1, pre, 0, n - 1);
    }
};

void printPostorder(Node* root) {
    if (!root) return;
    printPostorder(root->left);
    printPostorder(root->right);
    cout << root->data << " ";
}

int main() {
    Solution solver;
    int in[] = {3, 1, 4, 0, 5, 2};
    int pre[] = {0, 1, 3, 4, 2, 5};
    int n = sizeof(in) / sizeof(in[0]);

    Node* root = solver.buildTree(in, pre, n);
    cout << "Postorder of constructed tree: ";
    printPostorder(root);
    cout << endl;
    return 0;
}