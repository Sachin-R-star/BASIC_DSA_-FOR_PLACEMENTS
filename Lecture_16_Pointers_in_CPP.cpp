/*
 * ======================================================================================
 *  LECTURE 16: POINTERS IN C++ (MEMORY ADDRESSES & DEREFERENCING)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: WHAT IS A POINTER?]
 *  --------------------------------------------------------------------------------------
 *  - A Pointer is a special variable that stores the MEMORY ADDRESS of another variable.
 *  - Memory Address: A unique hexadecimal value (e.g., `0x7ff7bfe0`) assigned by operating
 *    system to each byte slot in RAM.
 *
 *  [CONCEPT 2: POINTER SYNTAX & OPERATORS]
 *  --------------------------------------------------------------------------------------
 *  1. Address-of Operator (`&`):
 *     - Returns memory address of variable.
 *     - Example: `int a = 10; cout << &a;` (prints hex memory address of `a`).
 *
 *  2. Pointer Declaration & Initialization:
 *     - Syntax: `data_type* ptr_name = &var_name;`
 *     - Example: `int* ptr = &a;` (`ptr` holds memory address of integer variable `a`).
 *
 *  3. Dereference Operator (`*`):
 *     - Accesses or modifies the VALUE stored at memory address pointed to by pointer.
 *     - Example: `cout << *ptr;` (prints `10`).
 *     - Modifying value via pointer: `*ptr = 20;` (changes value of `a` to `20`).
 *
 *  4. Null Pointer (`nullptr`):
 *     - A pointer initialized to point to nothing (`int* ptr = nullptr;`).
 *     - ALWAYS initialize pointers to `nullptr` if not assigned address immediately.
 *     - NEVER dereference a null pointer (`*ptr` on nullptr causes Segmentation Fault / Crash).
 *
 *  [CONCEPT 3: POINTER ARITHMETIC]
 *  --------------------------------------------------------------------------------------
 *  - When an integer `k` is added to or subtracted from a pointer (`ptr + k`):
 *    New Address = `Current Address + (k * sizeof(data_type))`
 *  - Example: For `int* ptr` at address `1000`:
 *    - `ptr + 1` moves address to `1004` (scaled by 4 Bytes for `int`).
 *    - `ptr + 2` moves address to `1008`.
 *  - Subtracting Two Pointers (`ptr2 - ptr1`): Returns number of elements between pointers.
 *
 *  [CONCEPT 4: POINTERS AND ARRAYS]
 *  --------------------------------------------------------------------------------------
 *  - Array Name as Constant Pointer: Array name `arr` acts as a constant pointer to its first element (`&arr[0]`).
 *  - Equivalent Expressions:
 *    - `arr[i]` is internally converted by compiler to `*(arr + i)`.
 *    - `i[arr]` is also valid C++ syntax equivalent to `*(i + arr)`.
 *    - `&arr[i]` is equivalent to `(arr + i)`.
 *  - Key Difference: Array name pointer is CONSTANT (`arr = &x` is ILLEGAL), whereas pointer variable is MUTABLE (`ptr = &x` is LEGAL).
 *
 *  [CONCEPT 5: PASS BY REFERENCE USING POINTERS VS ALIAS REFERENCES]
 *  --------------------------------------------------------------------------------------
 *  1. Pass by Reference using Pointers (`void func(int* ptr)`):
 *     - Caller passes address `func(&a)`. Function dereferences `*ptr` to modify original value.
 *  2. Pass by Reference using Alias (`void func(int &ref)`):
 *     - Caller passes variable directly `func(a)`. Function accesses alias `ref`. (Cleaner C++ syntax).
 *
 *  [CONCEPT 6: DOUBLE POINTERS (POINTER TO POINTER)]
 *  --------------------------------------------------------------------------------------
 *  - Pointer storing address of another pointer.
 *  - Declaration: `int** ptr2 = &ptr;`
 *  - Dereferencing: `*ptr2` returns `ptr` (address of `a`); `**ptr2` returns value of `a`.
 */
