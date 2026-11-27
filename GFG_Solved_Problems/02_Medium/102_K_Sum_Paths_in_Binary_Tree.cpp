/*
=============================================================================================
Problem Name   : K Sum Paths (Prefix Sum on Tree)
GFG Problem ID : 700575 (Slug: k-sum-paths)
Category       : Medium (Binary Tree / Prefix Sum / Hash Map / DFS)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a binary tree and an integer `k`. Determine the number of downward paths where the sum
of the nodes along the path is equal to `k`. A path does not need to start or end at the root
or a leaf, but it must go downwards only (traveling only from parent nodes to child nodes).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Prefix Sum + Hash Map (Standard Subarray Sum equals K logic on Tree):
- Root se current node tak running prefix sum maintain karo `currSum`.
- Agar `currSum - k` hamare map me pehle dekha gaya hai, toh utne downward paths exist karte
  hain jo current node pe end hote hain jinka sum `k` hai!
  `totalPaths += prefixMap[currSum - k]`
- Current prefix sum ko map me add karo: `prefixMap[currSum]++`.
- Left aur Right children ke liye recursive call karo.
- Backtracking step: Jab current node se wapas parent par lautenge, toh map se current
  prefix sum ko decrement karna hoga (`prefixMap[currSum]--`), taaki doosre branch ke paths
  me interfere na kare!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_map`: Hash table implementation jo average O(1) time me key-value lookup aur frequency counting provide karta hai.
2. `std::map`: Red-Black Self-Balancing BST jo keys ko sorted order me maintain karta hai (O(log N) operations).
3. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: K Sum Paths (Prefix Sum on Tree)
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
- Space Complexity : O(H) for recursion stack and hash map
*/

#include <iostream>
#include <unordered_map>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Solution {
    int totalCount = 0;
    unordered_map<long long, int> prefixSum;

    void dfs(Node* root, long long currSum, int k) {
        if (!root) return;

        currSum += root->data;

        // Check if a sub-path sums to k
        if (prefixSum.count(currSum - k)) {
            totalCount += prefixSum[currSum - k];
        }

        // Add current sum to map
        prefixSum[currSum]++;

        // Recurse left and right
        dfs(root->left, currSum, k);
        dfs(root->right, currSum, k);

        // Backtrack
        prefixSum[currSum]--;
    }

public:
    int sumK(Node* root, int k) {
        totalCount = 0;
        prefixSum.clear();
        prefixSum[0] = 1; // Base condition: prefix sum 0 has 1 count

        dfs(root, 0, k);
        return totalCount;
    }
};

int main() {
    Solution solver;
    // Tree:
    // 1
    // / // 2 3
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    cout << "Paths with sum 3: " << solver.sumK(root, 3) << endl; // Path (1->2) and Path (3) -> 2
    return 0;
}