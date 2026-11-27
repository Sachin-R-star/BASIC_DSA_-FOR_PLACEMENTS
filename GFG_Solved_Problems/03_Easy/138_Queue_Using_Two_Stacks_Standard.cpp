/*
=============================================================================================
Problem Name   : Queue using Two Stacks
GFG Problem ID : 700456 (Slug: queue-using-two-stacks)
Category       : Easy (Stacks & Queues / Design)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Do `stack` data structures use karke ek FIFO `Queue` implement karo:
- `push(x)`: Element ko queue mein daalo.
- `pop()`: Queue ke front element ko remove karo aur return karo.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach (Amortized O(1) Two Stacks - s1 for input, s2 for output) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Do stacks: `s1` (Input Stack) aur `s2` (Output Stack).
  * `push(x)`: Hamesha direct `s1.push(x)` karo (O(1)).
  * `pop()`:
    - Agar `s2` empty NAHI hai: directly `s2.top()` return karo aur `s2.pop()` karo (O(1)).
    - Agar `s2` empty hai:
      * `s1` ke saare elements ko ek-ek karke `s2` mein transfer karo (`s2.push(s1.top()); s1.pop();`).
      * Double reversal ki wajah se LIFO stack ab FIFO queue ban jata hai!
      * Ab `s2.top()` actual FIFO element hoga!
  * Amortized Analysis: Har element s1 mein 1 baar push hota hai, s2 mein 1 baar transfer hota hai, aur s2 se 1 baar pop hota hai. Overall O(1) amortized time per operation!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Two Stacks: `stack<int> s1, s2;`
2. Lazy Transfer: Only transfer from s1 to s2 when s2 is empty.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
1. push(1): s1 = [1], s2 = []
2. push(2): s1 = [1, 2], s2 = []
3. pop(): s2 is empty -> transfer s1 to s2:
   pop 2 -> push 2 to s2
   pop 1 -> push 1 to s2
   s1 = [], s2 = [2, 1] (top is 1).
   Return s2.top() = 1, s2.pop(). s2 = [2].
4. push(3): s1 = [3], s2 = [2]
5. pop(): s2 is NOT empty -> return s2.top() = 2, s2.pop().
Correct FIFO order: 1, then 2!

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Push Operation : O(1)
- Pop Operation  : Amortized O(1) (Worst case O(N) during transfer, but average is O(1)).
- Space Complexity: O(N) - Storing N elements across both stacks.''*/

#include <iostream>
#include <stack>
using namespace std;

class StackQueue {
private:
    stack<int> s1;
    stack<int> s2;
public:
    void push(int B) {
        s1.push(B);
    }

    int pop() {
        if (s1.empty() && s2.empty()) return -1;

        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }

        int val = s2.top();
        s2.pop();
        return val;
    }
};

int main() {
    StackQueue sq;
    sq.push(2);
    sq.push(3);
    cout << "Popped: " << sq.pop() << endl; // 2
    sq.push(4);
    cout << "Popped: " << sq.pop() << endl; // 3
    return 0;
}