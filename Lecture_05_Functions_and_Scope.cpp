/*
 * ======================================================================================
 *  LECTURE 05: FUNCTIONS, PARAMETERS, CALL STACK & PASS BY VALUE/REFERENCE
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: WHAT IS A FUNCTION?]
 *  --------------------------------------------------------------------------------------
 *  - A function is a self-contained, reusable block of code designed to perform a specific task.
 *  - Advantages of Functions:
 *    1. Modularity: Breaks complex programs into manageable, logical sub-problems.
 *    2. Reusability (DRY Principle - Don't Repeat Yourself): Avoids code duplication.
 *    3. Readability & Maintainability: Easier to read, test, and debug.
 *
 *  [CONCEPT 2: FUNCTION SYNTAX COMPONENTS]
 *  --------------------------------------------------------------------------------------
 *  Syntax:
 *    return_type function_name(parameter_type param1, parameter_type param2) {
 *        // Function Body
 *        return result_value;
 *    }
 *
 *  - Return Type: Specifies data type of value returned by function (`int`, `double`, `char`, `bool`).
 *    If function returns no value, return type is `void`.
 *  - Function Name: Identifier used to invoke function.
 *  - Parameters (Formal Parameters): Variables declared in function definition signature that receive input values.
 *  - Arguments (Actual Parameters): Actual values or variables passed to function during call site invocation.
 *  - Return Statement: Exits function execution immediately and sends return value back to caller.
 *
 *  [CONCEPT 3: PASS BY VALUE VS PASS BY REFERENCE]
 *  --------------------------------------------------------------------------------------
 *  1. Pass by Value (Default for primitive types):
 *     - A COPY of actual argument value is created and stored in formal parameter's memory space.
 *     - Modifications made inside function affect ONLY local copy, original caller variable remains UNCHANGED.
 *     - Extra memory created for copy parameter.
 *
 *  2. Pass by Reference (`&` Operator):
 *     - Formal parameter becomes an ALIAS / Reference to original actual argument memory location.
 *     - No separate copy is created; both caller and callee refer to exact same memory cell.
 *     - Any modification inside function directly changes original caller variable.
 *     - Saves memory and overhead for large structures (vectors, strings, objects).
 *
 *  [CONCEPT 4: FUNCTION EXECUTION & CALL STACK]
 *  --------------------------------------------------------------------------------------
 *  - Operating System allocates memory structure called Call Stack during program execution.
 *  - Each function invocation creates a Stack Frame (Activation Record) containing:
 *    1. Function parameters.
 *    2. Local variables.
 *    3. Return address back to caller.
 *  - Stack Frame pushes onto top of Call Stack when function is called.
 *  - Stack Frame pops off Call Stack when function completes/returns, restoring caller's execution state.
 *
 *  [CONCEPT 5: COMMON FUNCTION LOGIC & MATH CONCEPTS]
 *  --------------------------------------------------------------------------------------
 *  - Sum of 1 to N: Formula `N * (N + 1) / 2` (O(1) time) vs Loop method (O(N) time).
 *  - Factorial of N (N!): `1 * 2 * 3 * ... * N` (Note: 0! = 1, 1! = 1).
 *  - Sum of Digits: Repeatedly extract last digit using `n % 10` and reduce number using `n = n / 10`.
 *  - nCr (Combination Formula): `nCr = n! / (r! * (n - r)!)`.
 */
