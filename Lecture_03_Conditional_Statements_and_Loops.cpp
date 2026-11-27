/*
 * ======================================================================================
 *  LECTURE 03: CONDITIONAL STATEMENTS, LOOPS & SCOPE OF VARIABLES IN C++
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: CONDITIONAL STATEMENTS (CONTROL FLOW)]
 *  --------------------------------------------------------------------------------------
 *  Conditionals allow decision making by executing specific code blocks based on boolean conditions.
 *
 *  1. `if` Statement:
 *     - Executes code inside body if condition evaluates to `true`.
 *  2. `if-else` Statement:
 *     - Executes `if` block when condition is `true`, otherwise executes `else` block.
 *  3. `else-if` Ladder:
 *     - Tests multiple conditions sequentially. Executes first block whose condition is `true`.
 *  4. Nested `if-else`:
 *     - `if` or `else` statements placed inside another `if` or `else` block.
 *  5. Ternary Operator (`?:`):
 *     - Compact shorthand syntax for simple `if-else`.
 *     - Syntax: `condition ? expression_if_true : expression_if_false;`
 *
 *  [CONCEPT 2: REPETITION CONTROL FLOW (LOOPS)]
 *  --------------------------------------------------------------------------------------
 *  Loops execute a block of code repeatedly while a specified condition remains `true`.
 *
 *  1. `while` Loop (Entry-Controlled Loop):
 *     - Condition is checked BEFORE executing loop body.
 *     - If condition is initial `false`, loop body executes 0 times.
 *     - Structure:
 *       Initialization -> while(condition) { body; update_expression; }
 *
 *  2. `for` Loop (Entry-Controlled Loop):
 *     - Preferred when exact number of iterations is known in advance.
 *     - Structure:
 *       for (initialization; condition; update) { body; }
 *     - Execution Order:
 *       Step 1: Execute initialization (runs only once).
 *       Step 2: Check condition. If false, terminate loop.
 *       Step 3: If true, execute loop body.
 *       Step 4: Execute update expression, then repeat from Step 2.
 *
 *  3. `do-while` Loop (Exit-Controlled Loop):
 *     - Condition is checked AFTER executing loop body.
 *     - Loop body is GUARANTEED to execute at least ONCE regardless of initial condition.
 *     - Structure:
 *       do { body; update; } while(condition);
 *
 *  [CONCEPT 3: JUMP STATEMENTS IN LOOPS]
 *  --------------------------------------------------------------------------------------
 *  - `break` Statement: Immediately terminates the innermost loop or switch statement and transfers
 *    control to statement following the loop.
 *  - `continue` Statement: Skips remaining statements in current iteration of loop and jumps directly
 *    to condition check / update expression for next iteration.
 *
 *  [CONCEPT 4: NESTED LOOPS]
 *  --------------------------------------------------------------------------------------
 *  - A loop placed inside body of another loop.
 *  - Outer loop controls row iteration / overall pass count; Inner loop controls column iteration / step count.
 *  - Total iterations = (Outer loop iterations) x (Inner loop iterations per outer pass).
 *  - Time complexity of two nested linear loops is O(N^2).
 *
 *  [CONCEPT 5: VARIABLE SCOPE]
 *  --------------------------------------------------------------------------------------
 *  - Variable Scope defines lifetime and accessibility region of a variable in program code.
 *  1. Local Scope (Block Scope):
 *     - Variable declared inside braces `{}` is accessible ONLY within those braces.
 *     - Created when code block is entered, destroyed when exiting code block.
 *  2. Global Scope:
 *     - Variable declared outside all functions (at file level).
 *     - Accessible from anywhere in the file from point of declaration.
 */
