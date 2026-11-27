/*
=============================================================================================
Problem Name : LRU Cache (Least Recently Used Cache)
GFG Problem ID : 700366 (Slug: lru-cache)
Category : Hard (Design / Doubly Linked List / Hash Map)
Difficulty : Hard
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (System Design Question)
---------------------------------------------------------------------------------------------
Ek LRU Cache design karni hai jisme fixed capacity `cap` hogi:
1. `get(key)`: Agar key exist karti hai toh value return karo, aur use "Most Recently Used" (MRU)
   bana do! Agar key nahi hai toh -1 return karo. Time: O(1)!
2. `put(key, value)`: Agar key already hai toh value update karo aur MRU banao.
   Agar nayi key hai aur cache FULL hai, toh "Least Recently Used" (LRU) item ko EVICT (delete)
   karo, aur naya element insert karke use MRU banao. Time: O(1)!

---------------------------------------------------------------------------------------------
2. INTUITION & ARCHITECTURE (Hash Map + Doubly Linked List)
---------------------------------------------------------------------------------------------
Kyun Doubly Linked List (DLL) + Hash Map?
- Fast lookup O(1) ke liye: Hash Map (`unordered_map<int, Node*>`).
- Fast deletion and re-ordering in O(1): Doubly Linked List!
  * DLL ke do dummy nodes rakhenge: `head` (Most Recently Used side) aur `tail` (Least Recently Used side).
  * Kisi bhi node ko O(1) mein delete karke `head` ke aage add kar sakte hain!
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. std::unordered_map<int, Node*>:
   - Key se directly Doubly Linked List ke corresponding node ka pointer mil jata hai O(1) average time mein.
2. Doubly Linked List (DLL) Node:
   - struct Node { int key, val; Node *prev, *next; };
   - Node ko O(1) mein delete karne ke liye prev aur next dono pointers chahiye hote hain.
3. Dummy Head & Dummy Tail:
   - head aur tail dummy nodes maintain karne se edge cases (empty list, single node insertion/deletion) asaan ho jate hain.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Capacity = 2
1. put(1, 10): Cache: [1:10]. Map: {1 -> Node(1, 10)}.
2. put(2, 20): Cache: [2:20, 1:10]. Map: {1 -> Node(1), 2 -> Node(2)}.
3. get(1): Found 10! Move Node(1) to front (MRU). Cache: [1:10, 2:20].
4. put(3, 30): Capacity full (size 2)! Evict tail prev (Node 2 - LRU).
   Insert Node(3) at head. Cache: [3:30, 1:10]. Map: {1 -> Node(1), 3 -> Node(3)}.
5. get(2): Not found in map -> returns -1.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1) for both get() and put() operations.
- Space Complexity : O(capacity) - Hash map aur doubly linked list maximum capacity jitne nodes store karte hain.
*/

#include <iostream>
#include <unordered_map>
using namespace std;

class LRUCache {
private:
    struct Node {
        int key;
        int value;
        Node* prev;
        Node* next;
        Node(int k, int v) : key(k), value(v), prev(nullptr), next(nullptr) {}
    };

    int capacity;
    unordered_map<int, Node*> cache;
    Node* head;
    Node* tail;

    // Helper: Remove node from DLL
    void removeNode(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

    // Helper: Insert node right after head (MRU position)
    void addNode(Node* node) {
        node->next = head->next;
        node->prev = head;
        head->next->prev = node;
        head->next = node;
    }

public:
    LRUCache(int cap) {
        capacity = cap;
        head = new Node(-1, -1);
        tail = new Node(-1, -1);
        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {
        if (cache.find(key) == cache.end()) {
            return -1; // Not found
        }

        Node* node = cache[key];
        // Move to MRU (front)
        removeNode(node);
        addNode(node);
        return node->value;
    }

    void put(int key, int value) {
        if (cache.find(key) != cache.end()) {
            // Key already exists: update and move to MRU
            Node* existingNode = cache[key];
            existingNode->value = value;
            removeNode(existingNode);
            addNode(existingNode);
        } else {
            // Check capacity
            if ((int)cache.size() == capacity) {
                // Evict LRU node (node just before tail)
                Node* lru = tail->prev;
                cache.erase(lru->key);
                removeNode(lru);
                delete lru;
            }

            // Insert new node at head (MRU)
            Node* newNode = new Node(key, value);
            cache[key] = newNode;
            addNode(newNode);
        }
    }
};

int main() {
    LRUCache lru(2);
    lru.put(1, 10);
    lru.put(2, 20);
    cout << "get(1): " << lru.get(1) << " (Expected: 10)" << endl;

    lru.put(3, 30); // Evicts key 2 (because key 1 was accessed recently!)
    cout << "get(2): " << lru.get(2) << " (Expected: -1, evicted)" << endl;
    cout << "get(3): " << lru.get(3) << " (Expected: 30)" << endl;

    return 0;
}