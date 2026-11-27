/*
 * ======================================================================================
 *  LECTURE 12: TIME & SPACE COMPLEXITY ANALYSIS (ASYMPTOTIC NOTATIONS)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: WHY COMPLEXITY ANALYSIS MATTERS?]
 *  --------------------------------------------------------------------------------------
 *  - Execution time in seconds depends on hardware, CPU clock speed, OS background tasks, compiler optimizations.
 *  - Therefore, we analyze performance mathematically relative to Input Size (N) as N approaches infinity.
 *
 *  [CONCEPT 2: ASYMPTOTIC NOTATIONS]
 *  --------------------------------------------------------------------------------------
 *  1. Big-O Notation (O):
 *     - Represents UPPER BOUND (Worst-Case Time Complexity).
 *     - Guarantees algorithm will NOT take more time than specified growth rate.
 *  2. Big-Omega Notation (Ω):
 *     - Represents LOWER BOUND (Best-Case Time Complexity).
 *  3. Big-Theta Notation (Θ):
 *     - Represents TIGHT BOUND (Average-Case / Exact growth rate when upper and lower bounds match).
 *
 *  [CONCEPT 3: COMMON COMPLEXITY HIERARCHY (FROM FASTEST TO SLOWEST)]
 *  --------------------------------------------------------------------------------------
 *  O(1) < O(log N) < O(sqrt(N)) < O(N) < O(N log N) < O(N^2) < O(N^3) < O(2^N) < O(N!)
 *
 *  1. O(1) - Constant Time:
 *     - Accessing array element by index (`arr[i]`), basic arithmetic operations, push/pop in stack.
 *  2. O(log N) - Logarithmic Time:
 *     - Binary Search, Division of input size by half in each iteration (`N = N / 2`).
 *  3. O(sqrt(N)) - Square Root Time:
 *     - Checking prime number up to sqrt(N), finding factors.
 *  4. O(N) - Linear Time:
 *     - Single loop traversing array of size N, Linear Search.
 *  5. O(N log N) - Linearithmic Time:
 *     - Optimal comparison-based sorting algorithms (Merge Sort, Quick Sort, Heap Sort).
 *  6. O(N^2) - Quadratic Time:
 *     - Two nested loops iterating over N elements (Bubble Sort, Insertion Sort, Selection Sort).
 *  7. O(2^N) - Exponential Time:
 *     - Brute force recursion with 2 choices per state (Recursive Fibonacci, Subsets generation).
 *  8. O(N!) - Factorial Time:
 *     - Generating all permutations of N items (N-Queens, Traveling Salesperson).
 *
 *  [CONCEPT 4: RULES FOR CALCULATING TIME COMPLEXITY]
 *  --------------------------------------------------------------------------------------
 *  1. Drop Non-Dominant Terms: `O(N^2 + N + 100)` simplifies to `O(N^2)`.
 *  2. Drop Constant Multipliers: `O(3N)` simplifies to `O(N)`.
 *  3. Sequential Loops Add: Loop A (N iterations) followed by Loop B (M iterations) = `O(N + M)`.
 *  4. Nested Loops Multiply: Loop A (N iterations) containing Loop B (M iterations) = `O(N * M)`.
 *
 *  [CONCEPT 5: SPACE COMPLEXITY ANALYSIS]
 *  --------------------------------------------------------------------------------------
 *  - Space Complexity = Input Memory + Auxiliary Space (Extra temporary memory allocated by algorithm).
 *  - We primarily focus on Auxiliary Space.
 *  - Recursion Call Stack Space: Recursive algorithms consume call stack memory equal to maximum recursion depth.
 */
