/*
=============================================================================================
Problem Name   : Remove Duplicates from an Unsorted Linked List
GFG Problem ID : 700125 (Slug: remove-duplicates-from-an-unsorted-linked-list)
Category       : Easy (Linked Lists / Hash Set / Two Pointers)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek Unsorted Singly Linked List ka `head` pointer diya gaya hai.
Aapko list mein se saare duplicate elements ko remove (delete) karna hai taaki har element
sirf ek hi baar (apne pehle appearance ke position par) bache.
List ka original relative order maintain rehna chahiye!

Example:
- Input  : 5 -> 2 -> 2 -> 4 -> 5 -> 2 -> NULL
- Output : 5 -> 2 -> 4 -> NULL
Explanation:
- 5 pehli baar aaya, retain kiya.
- 2 pehli baar aaya, retain kiya.
- Agla 2 duplicate hai, delete kiya.
- 4 pehli baar aaya, retain kiya.
- Agla 5 duplicate hai (kyunki pehle 5 aa chuka hai), delete kiya.
- Aakhiri 2 duplicate hai, delete kiya.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Nested Loops - O(N^2) Time, O(1) Space)
- Logic:
  * Outer loop pointer `ptr1` ko head se start karo.
  * Har `ptr1` ke liye, ek inner loop pointer `ptr2` ko `ptr1->next` se aage chalao.
  * Agar `ptr2->data == ptr1->data` milta hai, toh duplicate node ko unlink karke delete karo.
- Bottleneck / Problem:
  * N nodes ke liye har node aage ke saare nodes ko compare karta hai: (N - 1) + (N - 2) + ... = N*(N - 1)/2.
  * Time Complexity O(N^2) ho jaati hai, jo badi lists (N = 10^5) par Time Limit Exceeded (TLE) deti hai!

Approach 2: Optimal Approach (Hash Set / Seen Lookup - O(N) Time, O(N) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Brute force mein baar-baar aage scan karna pad raha tha kyunki list unsorted hai.
  * Agar hum pehle se dekhe hue elements ko ek Fast Lookup Data Structure (`std::unordered_set<int>`) mein store karte jayein, toh hum O(1) average time mein pata laga sakte hain ki current element pehle aa chuka hai ya nahi!
- Step-by-Step Algorithm (Code Logic):
  1. Ek `unordered_set<int> seen` initialize karo.
  2. Do pointers maintain karo: `curr = head` aur `prev = nullptr`.
  3. Linked list ko traverse karo jab tak `curr != nullptr`:
     - Check: `if (seen.find(curr->data) != seen.end())`:
       * Iska matlab `curr->data` pehle dekha ja chuka hai (Duplicate)!
       * Node ko bypass karo: `prev->next = curr->next;`
       * Memory free karo: `delete temp;`
       * `curr = prev->next;`
     - Else (Pehli baar encounter hua hai):
       * Set mein insert karo: `seen.insert(curr->data);`
       * Pointers ko aage badhao: `prev = curr; curr = curr->next;`
  4. Return `head`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::unordered_set<int> seen`:
   - Hash set jo internally hash table use karta hai. Average case mein element check (`seen.find()`) aur insert (`seen.insert()`) O(1) time leta hai.
2. Two Pointers (`prev` and `curr`):
   - Singly linked list mein node delete karne ke liye uske pichle node (`prev`) ka reference zaroori hota hai taaki `prev->next = curr->next` karke link bypass kiya ja sake.
3. Manual Memory Deallocation (`delete temp`):
   - C++ mein garbage collector nahi hota. Unlinked nodes ko `delete` karke heap memory free ki jaati hai taaki memory leaks na hon.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: 5 -> 2 -> 2 -> 4 -> 5 -> 2 -> NULL
Initial: seen = {}, prev = nullptr, curr = Node(5)

Step 1 (curr->data = 5):
  - 5 not in seen.
  - seen.insert(5) -> seen = {5}
  - prev = Node(5), curr = Node(2_first)

Step 2 (curr->data = 2):
  - 2 not in seen.
  - seen.insert(2) -> seen = {5, 2}
  - prev = Node(2_first), curr = Node(2_second)

Step 3 (curr->data = 2):
  - 2 already exists in seen! (Duplicate found!)
  - prev->next = curr->next (2_first->next points to 4)
  - delete current node 2_second
  - curr = Node(4), prev remains at Node(2_first)

Step 4 (curr->data = 4):
  - 4 not in seen.
  - seen.insert(4) -> seen = {5, 2, 4}
  - prev = Node(4), curr = Node(5_second)

Step 5 (curr->data = 5):
  - 5 already exists in seen! (Duplicate found!)
  - prev->next = curr->next (4->next points to 2_third)
  - delete current node 5_second
  - curr = Node(2_third), prev remains at Node(4)

Step 6 (curr->data = 2):
  - 2 already exists in seen! (Duplicate found!)
  - prev->next = curr->next (4->next points to NULL)
  - delete current node 2_third
  - curr = NULL

Loop terminates (curr == nullptr).
Final Result: 5 -> 2 -> 4 -> NULL.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N^2), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) average time - List ko single pass mein traverse karte hain aur hash set mein lookup/insert O(1) hota hai.
  * Space Complexity : O(N) auxiliary space - Hash set worst case mein at most N unique elements store karta hai.
*/

#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node(int val) : data(val), next(nullptr) {}
};

class Solution {
public:
    Node *removeDuplicates(Node *head) {
        if (head == nullptr || head->next == nullptr) {
            return head;
        }

        unordered_set<int> seen;
        Node *curr = head;
        Node *prev = nullptr;

        while (curr != nullptr) {
            // Agar element pehle dekha ja chuka hai -> Duplicate found!
            if (seen.find(curr->data) != seen.end()) {
                prev->next = curr->next;
                Node *temp = curr;
                curr = curr->next;
                delete temp; // Free memory in C++
            } else {
                // Pehli baar dekha hai -> Set mein add karo aur aage badho
                seen.insert(curr->data);
                prev = curr;
                curr = curr->next;
            }
        }
        return head;
    }
};

void printList(Node *head) {
    while (head) {
        cout << head->data;
        if (head->next) cout << " -> ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    // 5 -> 2 -> 2 -> 4 -> 5 -> 2
    Node *head = new Node(5);
    head->next = new Node(2);
    head->next->next = new Node(2);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);
    head->next->next->next->next->next = new Node(2);

    cout << "Original List : ";
    printList(head);

    Solution sol;
    head = sol.removeDuplicates(head);

    cout << "After Removal : ";
    printList(head); // 5 -> 2 -> 4

    return 0;
}