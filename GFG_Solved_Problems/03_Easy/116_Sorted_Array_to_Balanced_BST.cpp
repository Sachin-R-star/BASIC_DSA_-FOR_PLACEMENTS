/*
=============================================================================================
Problem Name   : Array to BST (Sorted Array to Balanced BST)
GFG Problem ID : 704443 (Slug: array-to-bst4443)
Category       : Easy (BST / Divide and Conquer / Recursion)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a sorted array. Convert it into a Height Balanced Binary Search Tree (BST) and return
its preorder traversal.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Divide and Conquer:
- Balanced BST banane ke liye, array ka EXACT MIDDLE element root banna chahiye!
  - `mid = (left + right) / 2`
  - Preorder me `nums[mid]` ko result me append karo.
  - Middle element ke left ka half subarray Left Subtree banayega (`left` to `mid - 1`).
  - Middle element ke right ka half subarray Right Subtree banayega (`mid + 1` to `right`).
Isse tree height hamesha balanced O(log N) rehti hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Array to BST (Sorted Array to Balanced BST)
Input Initialization from main():
  - vector<int> nums = {1, 2, 3, 4
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N)
- Space Complexity : O(log N) recursion stack
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
    void buildPreorder(const vector<int>& nums, int l, int r, vector<int>& res) {
        if (l > r) return;

        int mid = l + (r - l) / 2;
        res.push_back(nums[mid]); // Preorder: Root first

        buildPreorder(nums, l, mid - 1, res);
        buildPreorder(nums, mid + 1, r, res);
    }

public:
    vector<int> sortedArrayToBST(vector<int>& nums) {
        vector<int> res;
        buildPreorder(nums, 0, nums.size() - 1, res);
        return res;
    }
};

int main() {
    Solution solver;
    vector<int> nums = {1, 2, 3, 4};
    auto res = solver.sortedArrayToBST(nums);
    cout << "Preorder of balanced BST: ";
    for (int x : res) cout << x << " "; // 2 1 3 4
    cout << endl;
    return 0;
}