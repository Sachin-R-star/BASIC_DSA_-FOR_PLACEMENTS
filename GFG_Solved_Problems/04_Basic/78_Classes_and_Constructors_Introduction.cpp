/*
=============================================================================================
Problem Name   : 78 Classes and Constructors Introduction
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Demonstrate classes, objects, and parameterized constructors in C++.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Constructors are special member functions automatically invoked when an object is instantiated.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Class declaration, access specifiers (`public`, `private`).
2. Constructor initialization list.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Student s('Sachin', 101); creates object with initialized values.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;

public:
    // Parameterized Constructor
    Student(string n, int r) : name(n), rollNo(r) {}

    void display() {
        cout << "Name: " << name << ", Roll No: " << rollNo << endl;
    }
};

int main() {
    Student s("Sachin", 101);
    s.display();
    return 0;
}