/*
=============================================================================================
Problem Name : Inorder Traversal of Binary Tree
GFG Problem ID : 700135 (Slug: inorder-traversal)
Category : Basic (Binary Trees / DFS / Recursion)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek Binary Tree ka root node diya gaya hai.
Aapko is binary tree ka "Inorder Traversal" perform karna hai aur nodes ki values ko ek vector
mein return karna hai.

Inorder Traversal Rule:
Left Subtree -> Root Node -> Right Subtree (LNR)

Example:
       1
     / \
    2 3
   / \
  4 5
Inorder Traversal: 4 -> 2 -> 5 -> 1 -> 3
Output: [4, 2, 5, 1, 3]

---------------------------------------------------------------------------------------------
2. INTUITION & RECURSIVE ARCHITECTURE (Hinglish Concept)
---------------------------------------------------------------------------------------------
Binary Tree traversal DFS (Depth First Search) use karta hai:
1. Base Condition:
   - Agar current node `NULL` hai, toh return kar jao (kuch traverse nahi karna).
2. Step 1 (Left Call):
   - `inorder(root->left, res)`: Poore left subtree ko pehle traverse karo.
3. Step 2 (Root Visit):
   - `res.push_back(root->data)`: Current node ka data vector mein store karo.
4. Step 3 (Right Call):
   - `inorder(root->right, res)`: Phir right subtree ko traverse karo.

Binary Search Tree (BST) Special Property:
- Agar ye tree BST (Binary Search Tree) hota, toh Inorder traversal hamesha elements ko
  SORTED (Increasing) order mein visit karta hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED
---------------------------------------------------------------------------------------------
1. `struct Node` / `class Node`:
   - Tree node standard definition: `int data; Node* left; Node* right;`
2. Helper Function with Reference:
   - `void solve(Node* root, vector<int>& res)`: `vector<int>&` pass-by-reference se pass kiya jata hai
     taaki har recursive stack frame mein vector copy na ho.
=============================================================================================

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree:
      1
     / \
    2   3
Inorder: Left -> Root -> Right
1. root = 1 -> recurse left to 2.
2. root = 2 -> recurse left (NULL), push 2, recurse right (NULL).
3. Back to 1 -> push 1, recurse right to 3.
4. root = 3 -> recurse left (NULL), push 3, recurse right (NULL).
Result vector: [2, 1, 3].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Har node ko exactly ek baar visit karte hain.
- Space Complexity : O(H) - Call stack height, H = log N (balanced) to N (skewed).
*/

#include <iostream>
#include <vector>
using namespace std;

// Tree Node Structure
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};

class Solution {
private:
    void inorderHelper(Node* root, vector<int>& res) {
        // Base case: empty subtree
        if (root == nullptr) {
            return;
        }

        // 1. Traverse Left Subtree
        inorderHelper(root->left, res);

        // 2. Visit Current Root Node
        res.push_back(root->data);

        // 3. Traverse Right Subtree
        inorderHelper(root->right, res);
    }

public:
    vector<int> inOrder(Node* root) {
        vector<int> res;
        inorderHelper(root, res);
        return res;
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(N)
  Har ek node ko exactly ek baar visit kiya jata hai.
- Space Complexity: O(H) [Auxiliary Recursion Stack Space]
  Jahan H tree ki height hai.
  Worst Case (Skewed Tree): H = N -> O(N).
  Best/Balanced Case: H = log2(N) -> O(log N).
---------------------------------------------------------------------------------------------
*/

int main() {
    // Construct sample tree:
    // 1
    // / // 2 3
    // / // 4 5
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    Solution sol;
    vector<int> traversal = sol.inOrder(root);

    cout << "Inorder Traversal: ";
    for (int x : traversal) cout << x << " ";
    cout << endl;

    return 0;
}