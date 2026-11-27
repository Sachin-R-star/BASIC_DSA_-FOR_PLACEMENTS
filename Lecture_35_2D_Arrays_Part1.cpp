/*
 * ======================================================================================
 *  LECTURE 35: 2D ARRAYS IN C++ (PART 1 - BASICS & MEMORY MAPPING)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: WHAT IS A 2D ARRAY?]
 *  --------------------------------------------------------------------------------------
 *  - A 2D Array is an array of arrays organized as a grid with Rows and Columns (Matrix).
 *  - Declaration: `int matrix[rows][cols];` (e.g., `int arr[3][4];` has 3 rows, 4 cols = 12 elements).
 *
 *  [CONCEPT 2: MEMORY LAYOUT (ROW-MAJOR VS COLUMN-MAJOR ORDER)]
 *  --------------------------------------------------------------------------------------
 *  - RAM is 1D linear memory! 2D matrices are mapped to 1D memory sequentially.
 *  - Row-Major Order (Used in C++):
 *    Elements of Row 0 stored first, followed by Row 1, Row 2...
 *    Formula mapping 2D index `(r, c)` to 1D linear index:
 *    `Linear Index = (r * total_cols) + c`
 *  - Column-Major Order (Used in Fortran/MATLAB):
 *    `Linear Index = (c * total_rows) + r`

 *  [CONCEPT 3: PASSING 2D ARRAYS TO FUNCTIONS]
 *  --------------------------------------------------------------------------------------
 *  - In C++, when passing 2D array to function, Column Dimension MUST BE SPECIFIED explicitly!
 *    Syntax: `void printMatrix(int arr[][4], int rows)`
 *  - Why? Compiler needs column size to calculate 1D linear address formula `(r * total_cols) + c`.
 *
 *  [CONCEPT 4: CORE ALGORITHMIC OPERATIONS ON 2D ARRAYS]
 *  --------------------------------------------------------------------------------------
 *  1. Matrix Traversal: Two nested loops `for(i = 0 to rows-1)` and `for(j = 0 to cols-1)`.
 *  2. Row-wise Sum: For each row `i`, sum all elements `j`.
 *  3. Column-wise Sum: For each column `j`, sum all elements `i`.
 *  4. Diagonal Sum (For N x N Square Matrix):
 *     - Primary Diagonal (`i == j`).
 *     - Secondary Diagonal (`i + j == N - 1`).
 *     - Sum both diagonals avoiding double counting middle element when N is odd (`i == j`).
 */
