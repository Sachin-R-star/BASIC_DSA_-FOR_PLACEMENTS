/*
 * ======================================================================================
 *  LECTURE 41: RECURSION PART 1 (BASICS, BASE CASE & CALL STACK)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: WHAT IS RECURSION?]
 *  --------------------------------------------------------------------------------------
 *  - Recursion: A programming technique where a function CALLS ITSELF directly or indirectly
 *    to solve a smaller instance of the same problem.
 *  - Mathematical Principle: Mathematical Induction (Base Step + Inductive Step).
 *
 *  [CONCEPT 2: ANATOMY OF A RECURSIVE FUNCTION]
 *  --------------------------------------------------------------------------------------
 *  Every recursive function MUST have two core components:
 *
 *  1. Base Case (Stopping Condition):
 *     - The simplest, non-recursive scenario where function returns a value directly.
 *     - WITHOUT a Base Case, function calls itself infinitely, leading to STACK OVERFLOW!
 *
 *  2. Recursive Step (Recurrence Relation):
 *     - Function calling itself with MODIFIED / SMALLER parameters toward the base case.
 *
 *  [CONCEPT 3: FUNCTION CALL STACK & STACK OVERFLOW]
 *  --------------------------------------------------------------------------------------
 *  - Each recursive call creates a new Activation Record (Stack Frame) on Call Stack.
 *  - Stack Overflow occurs when call stack runs out of allocated memory due to:
 *    a) Missing Base Case.
 *    b) Base Case condition never met.
 *    c) Excessive recursion depth.
 *
 *  [CONCEPT 4: HEAD RECURSION VS TAIL RECURSION]
 *  --------------------------------------------------------------------------------------
 *  - Tail Recursion: Recursive call is the LAST statement executed in function. Easily optimized by compiler.
 *  - Head Recursion: Recursive call occurs BEFORE performing processing work.
 *
 *  [CONCEPT 5: STANDARD RECURSIVE PATTERNS]
 *  --------------------------------------------------------------------------------------
 *  1. Factorial of N: `fact(n) = n * fact(n - 1)` (Base: `fact(0) = 1`).
 *  2. Sum of N Numbers: `sum(n) = n + sum(n - 1)` (Base: `sum(0) = 0`).
 *  3. Print N to 1: Print `n`, then call `print(n-1)`.
 *  4. Print 1 to N: Call `print(n-1)`, then print `n`.
 */
