/*
 * ======================================================================================
 *  LECTURE 48: OBJECT ORIENTED PROGRAMMING (OOPS) - PART 1
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: WHAT IS OOP?]
 *  --------------------------------------------------------------------------------------
 *  - Object-Oriented Programming (OOP) is a programming paradigm centered around OBJECTS
 *    rather than functions/logic.
 *  - Class: User-defined blueprint/template defining properties (data members) and behaviors (member functions).
 *  - Object: An instance of a class that occupies memory in RAM.
 *
 *  [CONCEPT 2: ACCESS MODIFIERS (ENCAPSULATION CONTROL)]
 *  --------------------------------------------------------------------------------------
 *  1. `private` (Default in C++ classes):
 *     - Data members and functions are accessible ONLY inside the class.
 *     - Protects sensitive data from direct external modification.
 *  2. `public`:
 *     - Accessible from anywhere outside the class.
 *  3. `protected`:
 *     - Accessible inside the class AND its derived (child) classes (used in Inheritance).
 *
 *  [CONCEPT 3: GETTERS & SETTERS]
 *  --------------------------------------------------------------------------------------
 *  - Getters: Public functions used to read private data members.
 *  - Setters: Public functions used to validate and update private data members.
 *
 *  [CONCEPT 4: CONSTRUCTORS IN C++]
 *  --------------------------------------------------------------------------------------
 *  - Constructor: Special member function invoked AUTOMATICALLY when an object is instantiated.
 *  - Characteristics:
 *    - Has exact same name as class.
 *    - Has NO return type (not even `void`).
 *    - Always declared in `public` section.
 *
 *  Types of Constructors:
 *  1. Non-Parameterized / Default Constructor: Takes no arguments.
 *  2. Parameterized Constructor: Takes parameters to initialize object with custom values.
 *  3. Copy Constructor (`Class(const Class &obj)`): Initializes new object using values of an existing object.
 *
 *  [CONCEPT 5: DEEP COPY VS SHALLOW COPY]
 *  --------------------------------------------------------------------------------------
 *  - Shallow Copy (Default compiler copy constructor):
 *    Copies exact values of member variables. If class contains dynamically allocated pointers (`new`),
 *    both objects end up pointing to EXACT SAME memory location! (Causes double-free crash when destructors run).
 *  - Deep Copy:
 *    Allocates NEW heap memory for pointer members and copies actual data contents independently.
 *
 *  [CONCEPT 6: DESTRUCTORS]
 *  --------------------------------------------------------------------------------------
 *  - Destructor (`~ClassName()`): Special member function called automatically when object goes out of scope.
 *  - Used to deallocate heap memory (`delete`), close files, and release resources.
 */
