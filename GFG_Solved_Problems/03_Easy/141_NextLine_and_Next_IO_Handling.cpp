/*
=============================================================================================
Problem Name   : NextLine and Next IO Handling
GFG Problem ID : 700459 (Slug: next-line-and-next)
Category       : Easy (Input/Output / Streams / Buffer Mechanics)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Demonstrate safe reading of mixed input stream where an integer is read via `cin >>`
immediately followed by a full line of text read via `getline(cin, str)`.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
The cin Buffer Trap & Solution [CODE ME YAHI USE KIYA HAI]:
- `cin >> a` sirf integer read karta hai aur newline '\n' ko buffer mein chhod deta hai!
- Jab agla `getline(cin, s)` call hota hai, wo us bache hue '\n' ko encounter karke turant terminate ho jata hai, jisse `s` empty string ban jati hai!
- FIX: Hamesha `cin >>` ke baad `cin.ignore()` use karo taaki leftover newline discard ho jaye!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `cin.ignore()`: Discards one character from input stream.
2. `getline(cin, s)`: Reads entire line including spaces until newline.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input:
42
Hello World
- cin >> a: reads 42. Buffer has "\nHello World".
- cin.ignore(): consumes "\n". Buffer has "Hello World".
- getline(cin, s): reads "Hello World".
Output: 42, "Hello World".

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(L) where L is length of input line.
- Space Complexity : O(1) auxiliary space.''*/

#include <iostream>
#include <string>
#include <sstream>
using namespace std;

class Solution {
public:
    void readData(istream& in, ostream& out) {
        int a;
        string s;
        if (in >> a) {
            in.ignore(); // Flush newline from stream
            getline(in, s);
            out << "Read int: " << a << ", Read string: " << s << endl;
        }
    }
};

int main() {
    Solution solver;
    istringstream testInput("42
Hello World Geeks
");
    solver.readData(testInput, cout);
    return 0;
}