/*
=============================================================================================
Problem Name : Serialize and Deserialize a Binary Tree
GFG Problem ID : 700281 (Slug: serialize-and-deserialize-a-binary-tree)
Category : Hard (Binary Trees / Design / BFS String Tokenization)
Difficulty : Hard
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (System Design / Tree Serialization)
---------------------------------------------------------------------------------------------
1. `serialize(root)`: Binary tree ko ek array (ya string) mein convert karna taaki use file ya network par bheja ja sake.
2. `deSerialize(data)`: Us array/string se wapas exact original binary tree reconstruct karna!

---------------------------------------------------------------------------------------------
2. INTUITION & LEVEL-ORDER (BFS) SERIALIZATION
---------------------------------------------------------------------------------------------
- BFS (Level-order) use karo with delimiter `,` and `#` for NULL nodes.
- Reconstruct karte waqt Queue mein nodes daalo aur stream se left aur right child assign karo.
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Level-Order BFS Traversal:
   - queue<Node*> q; serialize aur deserialize dono mein level by level nodes process karta hai.
2. Sentinel Value for Null Nodes:
   - vector<int> serialization mein NULL pointers ko -1 ya # se encode kiya jata hai.
3. Stringstream / Vector Serialization:
   - Vector serialization direct integer array use karti hai jisse parsing fast aur memory safe ho jati hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Tree:
      1
     / \
    2   3
Serialize:
- Root 1 -> push to Q.
- Pop 1 -> add 1 to list. Push left 2, right 3.
- Pop 2 -> add 2. Push left NULL (-1), right NULL (-1).
- Pop 3 -> add 3. Push left NULL (-1), right NULL (-1).
Serialized Vector: [1, 2, 3, -1, -1, -1, -1].
Deserialize:
- First value 1 -> create root = Node(1). Push to Q.
- Pop 1 -> next values are 2 and 3 -> root->left = Node(2), root->right = Node(3). Push 2, 3 to Q.
- Pop 2 -> next values are -1 and -1 -> left and right are NULL.
- Pop 3 -> next values are -1 and -1 -> left and right are NULL.
Tree reconstructed successfully!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) for both serialize and deSerialize (each node processed once).
- Space Complexity : O(N) - Queue memory and serialized vector storage for N nodes.
*/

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
    // Function to serialize a tree to a list.
    vector<int> serialize(Node *root) {
        vector<int> result;
        if (!root) return result;

        queue<Node*> q;
        q.push(root);

        while (!q.empty()) {
            Node* curr = q.front();
            q.pop();

            if (curr == nullptr) {
                result.push_back(-1); // -1 represents NULL node
            } else {
                result.push_back(curr->data);
                q.push(curr->left);
                q.push(curr->right);
            }
        }
        return result;
    }

    // Function to deserialize a list to construct the tree.
    Node *deSerialize(vector<int> &A) {
        if (A.empty() || A[0] == -1) return nullptr;

        Node* root = new Node(A[0]);
        queue<Node*> q;
        q.push(root);

        int i = 1;
        while (!q.empty() && i < (int)A.size()) {
            Node* parent = q.front();
            q.pop();

            // Left child
            if (A[i] != -1) {
                parent->left = new Node(A[i]);
                q.push(parent->left);
            }
            i++;

            // Right child
            if (i < (int)A.size() && A[i] != -1) {
                parent->right = new Node(A[i]);
                q.push(parent->right);
            }
            i++;
        }
        return root;
    }
};

int main() {
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);

    Solution sol;
    vector<int> serialized = sol.serialize(root);
    cout << "Serialized: ";
    for (int x : serialized) cout << x << " ";
    cout << endl;

    Node* reconstructed = sol.deSerialize(serialized);
    cout << "Reconstructed root value: " << reconstructed->data << endl;

    return 0;
}