/*
=============================================================================================
Problem Name   : 74 Method Overriding Polymorphism
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Demonstrate runtime polymorphism using `virtual` functions and method overriding.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Base class pointer pointing to derived class object calls derived method at runtime via vtable.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `virtual` keyword in base class.
2. `override` specifier in derived class.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Base* b = new Derived(); b->show(); prints derived implementation.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() {
        cout << "Base class show() function" << endl;
    }
    virtual ~Base() {}
};

class Derived : public Base {
public:
    void show() override {
        cout << "Derived class overridden show() function" << endl;
    }
};

int main() {
    Base* ptr = new Derived();
    ptr->show(); // Calls Derived show() via vtable lookup
    delete ptr;
    return 0;
}