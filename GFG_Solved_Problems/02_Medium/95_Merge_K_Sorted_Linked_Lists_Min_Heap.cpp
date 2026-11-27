/*
=============================================================================================
Problem Name   : Merge K Sorted Linked Lists
GFG Problem ID : 700265 (Slug: merge-k-sorted-linked-lists)
Category       : Medium (Linked List / Min Heap / Divide and Conquer)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given `K` sorted linked lists of different sizes. The task is to merge them into a single
sorted linked list and return its head.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Optimal Approach using Min-Heap:
- K lists ke heads ko ek Min-Heap me daal dete hain.
- Custom comparator compare karega `node1->data > node2->data`.
- Loop chalate hain jab tak heap empty na ho jaye:
  1. Heap ke top se smallest node nikaalo (`curr = minHeap.top()`).
  2. Result list me `curr` ko attach karo.
  3. Agar `curr->next` exist karta hai, toh uske next node ko heap me daal do.
Isse har extraction O(log K) me hoti hai, aur total N nodes ke liye O(N log K) time lagta hai!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::priority_queue`: Default Max-Heap hota hai jo largest element ko O(1) peek me provide karta hai.
2. Pointer Traversal (`->`): Raw pointers directly memory address access karte hain bina copy overhead ke.
3. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: Merge K Sorted Linked Lists
Input Initialization from main():
  - Node* l1 = new Node(1) l1->next = new Node(4) l1->next->next = new Node(5)
  - Node* l2 = new Node(1) l2->next = new Node(3) l2->next->next = new Node(4)
  - Node* l3 = new Node(2) l3->next = new Node(6)
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N log K) where N is total number of nodes across all K lists
- Space Complexity : O(K) for priority queue
*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(nullptr) {}
};

struct CompareNode {
    bool operator()(Node* a, Node* b) {
        return a->data > b->data;
    }
};

class Solution {
public:
    Node* mergeKLists(vector<Node*>& arr) {
        priority_queue<Node*, vector<Node*>, CompareNode> minHeap;

        for (Node* head : arr) {
            if (head) minHeap.push(head);
        }

        Node* dummy = new Node(0);
        Node* tail = dummy;

        while (!minHeap.empty()) {
            Node* smallest = minHeap.top();
            minHeap.pop();

            tail->next = smallest;
            tail = tail->next;

            if (smallest->next) {
                minHeap.push(smallest->next);
            }
        }

        return dummy->next;
    }
};

int main() {
    Solution solver;
    Node* l1 = new Node(1); l1->next = new Node(4); l1->next->next = new Node(5);
    Node* l2 = new Node(1); l2->next = new Node(3); l2->next->next = new Node(4);
    Node* l3 = new Node(2); l3->next = new Node(6);

    vector<Node*> lists = {l1, l2, l3};
    Node* merged = solver.mergeKLists(lists);

    cout << "Merged K lists: ";
    while (merged) {
        cout << merged->data << " -> ";
        merged = merged->next;
    }
    cout << "NULL" << endl;
    return 0;
}