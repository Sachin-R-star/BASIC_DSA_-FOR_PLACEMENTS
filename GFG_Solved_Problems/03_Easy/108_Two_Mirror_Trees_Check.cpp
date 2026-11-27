/*
=============================================================================================
Problem Name   : Two Mirror Trees
GFG Problem ID : 700437 (Slug: two-mirror-trees)
Category       : Easy (Trees / Recursion / Mirror Symmetry)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko do binary trees ke roots `root1` aur `root2` diye gaye hain.
Check karo ki kya ye dono trees ek doosre ke MIRROR IMAGES hain ya nahi.
Mirror condition:
1. Dono trees ke root data equal hone chahiye.
2. Tree 1 ka LEFT subtree, Tree 2 ke RIGHT subtree ka mirror hona chahiye.
3. Tree 1 ka RIGHT subtree, Tree 2 ke LEFT subtree ka mirror hona chahiye.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Invert Tree 1 and Compare Structure - O(N) Time, O(N) Space)
- Logic:
  * Tree 1 ka explicitly mirror clone banao (har node ke left aur right swap karke).
  * Phir Tree 1 clone aur Tree 2 par identical trees check run karo.
- Bottleneck:
  * Naya clone tree allocate karne se extra memory aur multiple passes lagte hain.

Approach 2: Optimal Approach (Simultaneous Cross-Tree DFS - O(N) Time, O(H) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Bina koi tree modify ya clone kiye, dono trees ko simultaneously compare karo!
  * Base Cases:
    - Agar dono NULL hain: `return true;`
    - Agar ek NULL hai aur ek non-NULL: `return false;`
    - Agar `root1->data != root2->data`: `return false;`
  * Cross-Recursive Calls:
    `areMirror(root1->left, root2->right) && areMirror(root1->right, root2->left)`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Dual Pointer Recursion: `bool areMirror(Node* a, Node* b)` cross traverses both trees.
2. Short-circuit AND: `&&` stops recursion immediately upon finding any mismatch.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree 1:       Tree 2:
    1             1
   / \           / \
  2   3         3   2
- Compare root1 (1) and root2 (1): 1 == 1 -> OK.
- Recurse Left of T1 vs Right of T2:
  * root1->left (2) vs root2->right (2): 2 == 2 -> OK.
- Recurse Right of T1 vs Left of T2:
  * root1->right (3) vs root2->left (3): 3 == 3 -> OK.
All mirror conditions satisfied -> Return true.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N), Space: O(N) (clone tree memory)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Every node in both trees visited once.
  * Space Complexity : O(H) - Recursion stack memory proportional to tree height H.''*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    int areMirror(Node* a, Node* b) {
        if (!a && !b) return 1;
        if (!a || !b) return 0;

        return (a->data == b->data) &&
               areMirror(a->left, b->right) &&
               areMirror(a->right, b->left);
    }
};

int main() {
    Solution solver;
    Node* a = new Node(1); a->left = new Node(2); a->right = new Node(3);
    Node* b = new Node(1); b->left = new Node(3); b->right = new Node(2);
    cout << "Are mirror trees? " << (solver.areMirror(a, b) ? "Yes" : "No") << endl; // Yes
    return 0;
}