/*
 * ======================================================================================
 *  LECTURE 07: BITWISE OPERATORS, DATA TYPE MODIFIERS & SIZEOF
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: BITWISE OPERATORS IN C++]
 *  --------------------------------------------------------------------------------------
 *  Bitwise operators perform manipulation directly on individual bit representations of integers.
 *  Extremely fast execution at hardware level.
 *
 *  1. Bitwise AND (`&`):
 *     - Result bit is 1 ONLY IF both corresponding input bits are 1.
 *     - Truth Table: 0&0=0, 0&1=0, 1&0=0, 1&1=1.
 *     - Key Use Case: Checking if number is odd (`n & 1 == 1` -> Odd, `n & 1 == 0` -> Even).
 *
 *  2. Bitwise OR (`|`):
 *     - Result bit is 1 IF AT LEAST ONE corresponding input bit is 1.
 *     - Truth Table: 0|0=0, 0|1=1, 1|0=1, 1|1=1.
 *     - Key Use Case: Setting specific bit to 1.
 *
 *  3. Bitwise XOR (`^` - Exclusive OR):
 *     - Result bit is 1 IF input bits are DIFFERENT; 0 if bits are SAME.
 *     - Truth Table: 0^0=0, 0^1=1, 1^0=1, 1^1=0.
 *     - Key Properties of XOR:
 *       a) `a ^ a = 0` (Self-cancellation: XORing identical number yields 0).
 *       b) `a ^ 0 = a` (Identity property: XORing with 0 preserves original number).
 *       c) Commutative & Associative (`a ^ b ^ a = (a ^ a) ^ b = 0 ^ b = b`).
 *     - Key Use Case: Finding unique element in array where every other element appears twice.
 *
 *  4. Bitwise NOT (`~` - One's Complement):
 *     - Inverts all bits (0 becomes 1, 1 becomes 0).
 *     - Formula for signed integers: `~a = -(a + 1)`.
 *       Example: `~5` yields `-6`.
 *
 *  5. Bitwise Left Shift (`<<`):
 *     - Shifts bits to left by `b` positions, filling rightmost vacant positions with 0s.
 *     - Formula: `a << b = a * (2^b)`
 *       Example: `5 << 2 = 5 * 2^2 = 20`.
 *
 *  6. Bitwise Right Shift (`>>`):
 *     - Shifts bits to right by `b` positions, discarding rightmost shifted bits.
 *     - Formula: `a >> b = a / (2^b)` (Integer division by 2^b).
 *       Example: `20 >> 2 = 20 / 2^2 = 5`.
 *
 *  [CONCEPT 2: OPERATOR PRECEDENCE & ASSOCIATIVITY]
 *  --------------------------------------------------------------------------------------
 *  - Highest Precedence: Parentheses `()`, Unary operators (`++`, `--`, `!`, `~`).
 *  - Arithmetic: `*`, `/`, `%` higher than `+`, `-`.
 *  - Shift: `<<`, `>>`.
 *  - Relational: `<`, `<=`, `>`, `>=` higher than `==`, `!=`.
 *  - Bitwise: `&` higher than `^` higher than `|`.
 *  - Logical: `&&` higher than `||`.
 *  - Always use explicit parentheses `()` to avoid precedence ambiguity in complex expressions.
 *
 *  [CONCEPT 3: DATA TYPE MODIFIERS & SIZEOF OPERATOR]
 *  --------------------------------------------------------------------------------------
 *  - `sizeof()` Operator: Compile-time unary operator that returns size of variable or data type in Bytes.
 *  - Memory Size Matrix:
 *    - `short int`: 2 Bytes (Range: -32,768 to 32,767)
 *    - `long int`: 4 or 8 Bytes
 *    - `long long int`: 8 Bytes (Range: ~ -9 x 10^18 to 9 x 10^18)
 *    - `unsigned int`: 4 Bytes (Range: 0 to 4,294,967,295)
 */
