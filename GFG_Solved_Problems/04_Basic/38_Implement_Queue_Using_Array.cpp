/*
=============================================================================================
Problem Name   : 38 Implement Queue Using Array
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Array use karke Queue data structure implement karna hai jisme do operations hon: `push(x)` aur `pop()`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
FIFO (First In First Out) property:
- Do pointers `front` aur `rear` maintain karo.
- `push(x)`: `arr[rear++] = x;`
- `pop()`: Agar `front == rear` (empty), return -1. Otherwise `return arr[front++];`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Class encapsulation for Data Structure Design.
2. Fixed size array buffer `int arr[100005]`.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
push(2), push(3), pop() -> returns 2, push(4), pop() -> returns 3.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: Push O(1), Pop O(1)
Space Complexity: O(N) array storage
*/

#include <iostream>
using namespace std;

class MyQueue {
private:
    int arr[100005];
    int front;
    int rear;

public:
    MyQueue() {
        front = 0;
        rear = 0;
    }

    // Function to push an element x into the queue
    void push(int x) {
        arr[rear] = x;
        rear++;
    }

    // Function to pop an element from queue and return it
    int pop() {
        // If queue is empty
        if (front == rear) {
            return -1;
        }
        int poppedVal = arr[front];
        front++;
        return poppedVal;
    }
};

int main() {
    MyQueue q;
    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Popped: " << q.pop() << endl; // 10
    cout << "Popped: " << q.pop() << endl; // 20
    cout << "Popped: " << q.pop() << endl; // 30
    cout << "Popped: " << q.pop() << endl; // -1 (empty)

    return 0;
}