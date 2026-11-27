/*
=============================================================================================
Problem Name : Binary Tree to Doubly Linked List (DLL) In-Place
GFG Problem ID : 700144 (Slug: binary-tree-to-dll)
Category : Hard (Binary Trees / Inorder Traversal / Pointer Rewiring)
Difficulty : Hard
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek binary tree ka root diya gaya hai.
Aapko is binary tree ko INORDER sequence ke hisab se ek DOUBLY LINKED LIST (DLL) mein convert karna hai IN-PLACE!
Tree Node ke pointers ko rewire karna hai:
- `left` pointer ban jayega DLL ka `prev` pointer.
- `right` pointer ban jayega DLL ka `next` pointer.
DLL ka `head` pointer return karna hai.

---------------------------------------------------------------------------------------------
2. INTUITION & INORDER TRAVERSAL REWIRING (Hinglish Concept)
---------------------------------------------------------------------------------------------
Standard Inorder Traversal: Left -> Root -> Right.
Pointers maintained:
- `head`: DLL ka sabse pehla node (inorder ka sabse pehla / leftmost node).
- `prev`: Pichla visited node.

When visiting current `root`:
1. Recursively convert left subtree: `bToDLL(root->left)`.
2. Connect `prev` and `root`:
   - Agar `prev == NULL`: Toh ye inorder ka pehla node hai -> `head = root;`
   - Agar `prev != NULL`:
     * `root->left = prev;` (current node ka prev link pichle node par set karo)
     * `prev->right = root;` (pichle node ka next link current node par set karo)
   - Update: `prev = root;`
3. Recursively convert right subtree: `bToDLL(root->right)`.
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference for Node Pointers:
   - void solve(Node* root, Node* &head, Node* &prev);
   - & zaroori hai taaki recursive calls ke beech head aur prev ke pointers globally update hon.
2. In-place Pointer Re-wiring:
   - Binary tree ke left pointer ko DLL ka prev banaya jata hai aur right pointer ko DLL ka next.
   - Koi extra DLL node create nahi kiya jata, O(1) auxiliary space requirement hoti hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree:
      10
     /  \
   20    30
In-order traversal order: 20 -> 10 -> 30
1. Visit 20 (leftmost): prev == NULL -> head = 20. prev = 20.
2. Visit 10: 10->left = prev (20), prev->right (20->right) = 10. Update prev = 10.
3. Visit 30: 30->left = prev (10), prev->right (10->right) = 30. Update prev = 30.
Resulting DLL: 20 <=> 10 <=> 30. Head points to 20.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Tree ke har node ko standard in-order traversal mein exactly ek baar visit kiya jata hai.
- Space Complexity : O(H) - Recursion call stack space, jahan H tree ki height hai (O(log N) balanced, O(N) skewed).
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
    Node* prev = nullptr;
    Node* head = nullptr;

    void convertHelper(Node* root) {
        if (root == nullptr) return;

        // 1. Process Left Subtree
        convertHelper(root->left);

        // 2. Process Current Root Node
        if (prev == nullptr) {
            // First visited node becomes the head of the DLL
            head = root;
        } else {
            root->left = prev;
            prev->right = root;
        }
        prev = root;

        // 3. Process Right Subtree
        convertHelper(root->right);
    }

public:
    Node* bToDLL(Node* root) {
        prev = nullptr;
        head = nullptr;
        convertHelper(root);
        return head;
    }
};

void printDLL(Node* head) {
    Node* curr = head;
    while (curr) {
        cout << curr->data;
        if (curr->right) cout << " <=> ";
        curr = curr->right;
    }
    cout << endl;
}

int main() {
    // 10
    // / // 12 15
    // / \ /
    // 25 30 36
    Node* root = new Node(10);
    root->left = new Node(12);
    root->right = new Node(15);
    root->left->left = new Node(25);
    root->left->right = new Node(30);
    root->right->left = new Node(36);

    Solution sol;
    Node* dllHead = sol.bToDLL(root);

    cout << "Converted DLL (Inorder): ";
    printDLL(dllHead); // 25 <=> 12 <=> 30 <=> 10 <=> 36 <=> 15

    return 0;
}