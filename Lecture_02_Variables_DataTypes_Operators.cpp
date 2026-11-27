/*
 * ======================================================================================
 *  LECTURE 02: VARIABLES, DATA TYPES, TYPECASTING & OPERATORS IN C++
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: C++ BOILERPLATE CODE STRUCTURE]
 *  --------------------------------------------------------------------------------------
 *  - `#include <iostream>`: Preprocessor directive that includes the Input/Output Stream library.
 *  - `using namespace std;`: Allows using standard library entities (cout, cin, endl) without prefixing `std::`.
 *  - `int main()`: Main entry point function where execution of every C++ program begins.
 *  - `return 0;`: Signals successful execution of main function to operating system.
 *  - `std::cout <<`: Stream insertion operator used for displaying output to stdout.
 *  - `std::cin >>`: Stream extraction operator used for reading input from stdin.
 *  - `\n` vs `std::endl`: `\n` is faster as it inserts newline without flushing output buffer;
 *    `endl` inserts newline and explicitly flushes output stream.
 *
 *  [CONCEPT 2: VARIABLES & MEMORY ALLOCATION]
 *  --------------------------------------------------------------------------------------
 *  - Variable: Named storage location in computer RAM that holds data.
 *  - Declaration: Specifying variable type and name (`int age;`).
 *  - Initialization: Assigning initial value (`age = 20;`).
 *  - Variable Naming Rules (Identifiers):
 *    1. Can contain letters (A-Z, a-z), digits (0-9), and underscores (`_`).
 *    2. Must begin with a letter or underscore (cannot start with a digit).
 *    3. Case-sensitive (`count` and `Count` are distinct variables).
 *    4. Cannot use C++ reserved keywords (`int`, `for`, `class`, `return`, etc.).
 *
 *  [CONCEPT 3: PRIMITIVE DATA TYPES & MEMORY SIZES]
 *  --------------------------------------------------------------------------------------
 *  1. `int` (Integer): Stores whole numbers without decimals. Size: 4 Bytes (32 bits). Range: -2^31 to 2^31 - 1.
 *  2. `char` (Character): Stores single character enclosed in single quotes ('A'). Size: 1 Byte (8 bits).
 *     Uses ASCII encoding ('A' = 65, 'a' = 97, '0' = 48).
 *  3. `float` (Single Precision Floating Point): Stores numbers with decimals. Size: 4 Bytes. Precision: ~6-7 decimal digits.
 *  4. `double` (Double Precision Floating Point): Stores large decimal numbers. Size: 8 Bytes. Precision: ~15 decimal digits.
 *  5. `bool` (Boolean): Stores truth values `true` (1) or `false` (0). Size: 1 Byte.
 *
 *  [CONCEPT 4: TYPE MODIFIERS]
 *  --------------------------------------------------------------------------------------
 *  - `signed`: Allows both positive and negative values (default for `int` and `char`).
 *  - `unsigned`: Restricts to non-negative values (doubles positive range, e.g., `unsigned int`: 0 to 2^32 - 1).
 *  - `short`: Reduces memory size of integer (`short int`: 2 Bytes).
 *  - `long`: Increases memory size (`long int`: 4 or 8 Bytes, `long long int`: 8 Bytes).
 *
 *  [CONCEPT 5: TYPE CONVERSION & TYPECASTING]
 *  --------------------------------------------------------------------------------------
 *  1. Implicit Type Conversion (Type Promotion): Automatic conversion performed by compiler from smaller to larger data type
 *     to prevent data loss (e.g., `char` -> `int` -> `float` -> `double`).
 *     Example: `char 'A' + 1` evaluates to integer `66`.
 *  2. Explicit Type Conversion (Typecasting): Manual conversion performed by programmer.
 *     Syntax: `(target_type) expression` or `static_cast<target_type>(expression)`.
 *     Example: `double price = 99.99; int intPrice = (int)price;` (truncates to 99).
 *
 *  [CONCEPT 6: OPERATORS IN C++]
 *  --------------------------------------------------------------------------------------
 *  1. Arithmetic Operators:
 *     - Binary: Addition (`+`), Subtraction (`-`), Multiplication (`*`), Division (`/`), Modulus (`%`).
 *     - Integer Division Rule: `int / int` yields `int` (truncates fractional part, e.g., 5 / 2 = 2).
 *     - Floating Division Rule: If either operand is `float`/`double`, result is floating point (5.0 / 2 = 2.5).
 *     - Modulus Operator (`%`): Computes remainder of integer division (e.g., 7 % 3 = 1). Operands MUST be integers.
 *
 *  2. Relational / Comparison Operators:
 *     - Equal to (`==`), Not equal to (`!=`), Greater than (`>`), Less than (`<`), Greater than or equal (`>=`), Less than or equal (`<=`).
 *     - Always evaluate to boolean `true` (1) or `false` (0).
 *
 *  3. Logical Operators:
 *     - Logical AND (`&&`): Evaluates to `true` ONLY if both operands are true. Short-circuit evaluation occurs if left is false.
 *     - Logical OR (`||`): Evaluates to `true` if at least one operand is true. Short-circuit evaluation occurs if left is true.
 *     - Logical NOT (`!`): Inverts boolean truth value (`!true` = `false`).
 *
 *  4. Unary / Increment & Decrement Operators:
 *     - Pre-Increment (`++a`): Increments variable value first, then returns updated value.
 *     - Post-Increment (`a++`): Returns current variable value first, then increments variable in memory.
 *     - Pre-Decrement (`--a`): Decrements first, then returns updated value.
 *     - Post-Decrement (`a--`): Returns current value first, then decrements.
 *
 *  5. Assignment Operators:
 *     - Basic Assignment (`=`), Compound Assignments (`+=`, `-=`, `*=`, `/=`, `%=`).
 */
