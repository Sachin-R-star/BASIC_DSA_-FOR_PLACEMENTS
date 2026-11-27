/*
=============================================================================================
Problem Name   : 44 Implement Stack Using Array
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Array use karke Stack data structure implement karna hai jisme do operations hon: `push(x)` aur `pop()`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
LIFO (Last In First Out) property:
- Ek pointer `top` maintain karo jo shuru me -1 hota hai.
- `push(x)`: `arr[++top] = x;`
- `pop()`: Agar `top == -1` (empty), return -1. Otherwise `return arr[top--];`

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pre-increment `++top` aur post-decrement `top--` operators.
2. Class structure with private array and public methods.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
push(10), push(20), pop() -> returns 20, pop() -> returns 10.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: Push O(1), Pop O(1)
Space Complexity: O(N) array storage
*/

#include <iostream>
using namespace std;

class MyStack {
private:
    int arr[1000];
    int top;

public:
    MyStack() {
        top = -1; // Stack initially empty
    }

    void push(int x) {
        top++;
        arr[top] = x;
    }

    int pop() {
        if (top == -1) {
            return -1; // Stack Underflow
        }
        int val = arr[top];
        top--;
        return val;
    }
};

int main() {
    MyStack s;
    s.push(10);
    s.push(20);
    cout << "Pop: " << s.pop() << endl; // 20
    s.push(30);
    cout << "Pop: " << s.pop() << endl; // 30
    cout << "Pop: " << s.pop() << endl; // 10
    cout << "Pop: " << s.pop() << endl; // -1 (empty)
    return 0;
}