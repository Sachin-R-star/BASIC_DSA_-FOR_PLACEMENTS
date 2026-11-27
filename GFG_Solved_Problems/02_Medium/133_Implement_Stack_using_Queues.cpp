/*
=============================================================================================
Problem Name   : Implement Stack using Queues
GFG Problem ID : 700449 (Slug: stack-using-two-queues)
Category       : Medium (Stacks & Queues / Design / Container Adapter)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko standard `queue` data structure (FIFO - First In First Out) use karke ek `Stack` (LIFO - Last In First Out)
implement karna hai jisme following operations hon:
1. `push(x)`: Element `x` ko stack ke top par daalo.
2. `pop()`: Stack ke top element ko remove karo aur return karo.
3. `top()`: Stack ke top element ko bina remove kiye return karo.
4. `empty()`: Check karo stack empty hai ya nahi.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Two Queues Approach (Push Costly or Pop Costly - O(N) Space, Two Queues)
- Logic:
  * Do queues `q1` aur `q2` maintain karo.
  * Har pop/push operation par ek queue se saare elements nikaal kar doosri queue mein transfer karo taaki order reverse ho sake.
- Bottleneck:
  * Do separate queues ki memory maintain karni padti hai aur continuous data shuffling hota hai.

Approach 2: Optimal Approach (Single Queue Self-Rotation - O(1) Pop, O(N) Push) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Hum sirf EK HI QUEUE se kaam chala sakte hain!
  * Queue mein naya element hamesha BACK par add hota hai, lekin stack mein naya element hamesha FRONT se pop hona chahiye!
  * Trick: Jab naya element `x` queue mein push karo:
    1. `q.push(x);` (Ab `x` queue ke sabse peeche khada hai).
    2. Queue ke purane saare `(size - 1)` elements ko ek-ek karke front se POP karo aur wapas peeche PUSH kar do!
    3. Is self-rotation se naya element `x` ghoom kar queue ke FRONT par aa jata hai!
  * Result: `pop()` aur `top()` ab strictly O(1) time mein execute honge!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::queue<int> q`:
   - Standard FIFO queue methods: `q.push()`, `q.pop()`, `q.front()`, `q.empty()`.
2. Self-Rotation Loop:
   ```cpp
   q.push(x);
   int sz = q.size();
   for (int i = 0; i < sz - 1; i++) {
       q.push(q.front());
       q.pop();
   }
   ```

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
1. `push(10)`:
   - q = [10]. sz = 1 -> loop runs 0 times.
2. `push(20)`:
   - q.push(20) -> q = [10, 20]. sz = 2.
   - Rotate 1 time: pop 10, push 10 -> q = [20, 10].
   - Front is now 20 (Top of Stack!).
3. `push(30)`:
   - q.push(30) -> q = [20, 10, 30]. sz = 3.
   - Rotate 2 times:
     * pop 20, push 20 -> q = [10, 30, 20]
     * pop 10, push 10 -> q = [30, 20, 10]
   - Front is now 30 (Top of Stack!).
4. `pop()`:
   - q.front() is 30. q.pop() -> returns 30. q = [20, 10]. (O(1) time!).

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Push Operation : O(N) - Queue ke previous N-1 elements ko rotate karte hain.
- Pop Operation  : O(1) - Front element directly pop hota hai.
- Top Operation  : O(1) - `q.front()` O(1) me access hota hai.
- Space Complexity: O(N) - Single queue storing N elements.''*/

#include <iostream>
#include <queue>
using namespace std;

class QueueStack {
    queue<int> q;
public:
    void push(int x) {
        int sz = q.size();
        q.push(x);
        for (int i = 0; i < sz; i++) {
            q.push(q.front());
            q.pop();
        }
    }

    int pop() {
        if (q.empty()) return -1;
        int val = q.front();
        q.pop();
        return val;
    }

    int top() {
        if (q.empty()) return -1;
        return q.front();
    }

    bool empty() {
        return q.empty();
    }
};

int main() {
    QueueStack st;
    st.push(2);
    st.push(3);
    cout << "Popped: " << st.pop() << endl; // 3
    st.push(4);
    cout << "Popped: " << st.pop() << endl; // 4
    cout << "Popped: " << st.pop() << endl; // 2
    return 0;
}