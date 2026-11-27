/*
 * ======================================================================================
 *  LECTURE 49: OBJECT ORIENTED PROGRAMMING (OOPS) - PART 2 (FOUR PILLARS)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: THE FOUR PILLARS OF OOP]
 *  --------------------------------------------------------------------------------------
 *  1. Encapsulation: Wrapping data (variables) and methods (functions) into a single unit (class) while hiding data (`private`).
 *  2. Abstraction: Hiding internal complex implementation details and showing only essential interfaces to user (e.g., `pow()`).
 *  3. Inheritance: Capability of a class to derive properties and characteristics from another class.
 *  4. Polymorphism: Ability of data to be processed in more than one form ("Poly" = many, "Morph" = forms).
 *
 *  [CONCEPT 2: INHERITANCE TYPES & MODES]
 *  --------------------------------------------------------------------------------------
 *  - Base Class (Parent) -> Derived Class (Child).
 *  - Inheritance Modes:
 *    - Public Mode: Public members of parent become public in child; Protected become protected.
 *    - Protected Mode: Public and protected members of parent become protected in child.
 *    - Private Mode: Public and protected members of parent become private in child.
 *
 *  Types of Inheritance:
 *  1. Single Inheritance: 1 Parent -> 1 Child.
 *  2. Multilevel Inheritance: Parent -> Child -> Grandchild.
 *  3. Multiple Inheritance: 2 Parents -> 1 Child. (Handled via virtual base class to prevent Diamond Problem).
 *  4. Hierarchical Inheritance: 1 Parent -> Multiple Children.
 *  5. Hybrid Inheritance: Combination of two or more inheritance types.
 *
 *  [CONCEPT 3: POLYMORPHISM TYPES]
 *  --------------------------------------------------------------------------------------
 *  1. Compile-Time Polymorphism (Static Binding / Early Binding):
 *     a) Function Overloading: Multiple functions in same scope with same name but different parameter signatures.
 *     b) Operator Overloading: Redefining behavior of standard operators (`+`, `-`, `<<`) for user-defined classes.
 *
 *  2. Run-Time Polymorphism (Dynamic Binding / Late Binding):
 *     a) Function Overriding: Child class redefines a member function present in parent class.
 *     b) Virtual Functions (`virtual void show()`): Declared in base class, resolved dynamically at runtime using VTABLE.
 *     c) Pure Virtual Function (`virtual void show() = 0`): Makes class Abstract. Objects of abstract class cannot be instantiated.
 *
 *  [CONCEPT 4: STATIC KEYWORD IN C++]
 *  --------------------------------------------------------------------------------------
 *  - Static Variables in Class: Shared by ALL objects of the class (allocated once in static memory, not inside individual objects).
 *  - Static Functions: Can be called without creating object (`ClassName::staticFunc()`). Can access ONLY static members.
 */
