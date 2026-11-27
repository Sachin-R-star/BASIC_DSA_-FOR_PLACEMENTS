/*
=============================================================================================
Problem Name   : 71 Abstract Classes and Pure Virtual
Category       : Basic (Language Fundamentals & Data Structures)
Difficulty     : Basic
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Demonstrate abstract classes using pure virtual functions (`virtual void func() = 0;`).

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Abstract class acts as an interface that cannot be instantiated directly and must be implemented by derived classes.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Pure virtual function syntax.
2. Dynamic dispatch and vtable.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Derived class implements pure virtual method and executes.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
Time Complexity: O(1)
Space Complexity: O(1)
*/

#include <iostream>
using namespace std;

// Pure Abstract Class acting as an Interface
class IShape {
public:
    // Pure virtual function
    virtual double calculateArea() = 0;
    virtual ~IShape() {} // Virtual destructor is best practice
};

class Rectangle : public IShape {
private:
    double length, width;
public:
    Rectangle(double l, double w) : length(l), width(w) {}

    double calculateArea() override {
        return length * width;
    }
};

int main() {
    IShape* shape = new Rectangle(5.0, 4.0);
    cout << "Rectangle Area: " << shape->calculateArea() << endl;
    delete shape;
    return 0;
}