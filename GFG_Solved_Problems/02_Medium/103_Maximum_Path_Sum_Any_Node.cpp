/*
=============================================================================================
Problem Name   : Maximum Path Sum from Any Node
GFG Problem ID : 700183 (Slug: maximum-path-sum-from-any-node)
Category       : Medium (Trees / Dynamic Programming on Trees / Post-Order DFS)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek binary tree diya gaya hai jisme positive aur negative values dono ho sakti hain.
Tree ke kisi bhi node se kisi bhi doosre node tak ke path ka MAXIMUM PATH SUM find karo.
Path mein kam se kam ek node hona zaroori hai.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Post-Order Traversal + Global Maximum:
- Har node par do cheezein hoti hain:
  1. Turning Point / Peak: Agar path current node ko root bana kar dono sides (left aur right) extend karta hai:
     `localSum = root->data + max(0, leftGain) + max(0, rightGain)`.
     Global max update karo: `maxSum = max(maxSum, localSum)`.
  2. Branch Contribution to Parent: Parent ko sirf ek direction (either left or right) ka path return kiya ja sakta hai:
     `return root->data + max(0, max(leftGain, rightGain))`.
- Negative Gains: Agar kisi subtree ka gain negative aata hai, toh use consider hi mat karo (take 0).

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `max(0, val)` idiom ignores negative contributing branches.
2. Pass-by-Reference: `int maxPathDown(Node* root, int &maxSum);`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree:
        -10
        /  \
       9   20
          /  \
         15   7
- Node 15: returns 15, max = 15
- Node 7: returns 7, max = 15
- Node 20: local = 20 + 15 + 7 = 42 -> max = 42. Returns 20 + max(15, 7) = 35.
- Node 9: returns 9, max = 42
- Node -10: local = -10 + 9 + 35 = 34.
Final Maximum Path Sum = 42 (Path: 15 -> 20 -> 7).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Single pass through all N nodes.
- Space Complexity : O(H) - Recursion call stack memory.''*/

#include <iostream>
#include <climits>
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
    int maxSum = INT_MIN;

    int maxGain(Node* root) {
        if (!root) return 0;

        int leftGain = max(0, maxGain(root->left));
        int rightGain = max(0, maxGain(root->right));

        maxSum = max(maxSum, root->data + leftGain + rightGain);

        return root->data + max(leftGain, rightGain);
    }

public:
    int findMaxSum(Node* root) {
        maxSum = INT_MIN;
        maxGain(root);
        return maxSum;
    }
};

int main() {
    Node* root = new Node(10);
    root->left = new Node(2);
    root->right = new Node(10);
    root->left->left = new Node(20);
    root->left->right = new Node(1);
    root->right->right = new Node(-25);

    Solution sol;
    cout << "Max Path Sum: " << sol.findMaxSum(root) << " (Expected: 42)" << endl;
    return 0;
}