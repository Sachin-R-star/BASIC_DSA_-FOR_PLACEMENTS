/*
 * ======================================================================================
 *  LECTURE 01: FLOWCHART & PSEUDOCODE + C++ ENVIRONMENT INSTALLATION
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: WHAT IS DATA STRUCTURES & ALGORITHMS (DSA)?]
 *  --------------------------------------------------------------------------------------
 *  - Data Structure (DS): A specialized format for organizing, processing, retrieving,
 *    and storing data in computer memory efficiently (e.g., Arrays, Vectors, Linked Lists,
 *    Trees, Graphs).
 *  - Algorithm (Algo): A step-by-step sequence of instructions or logical rules to solve
 *    a given problem efficiently within finite time and space constraints.
 *  - Why Learn DSA?
 *    1. Optimizes performance (reduces execution time and memory consumption).
 *    2. Essential for technical placement interviews at top tech companies.
 *    3. Builds strong problem-solving and analytical thinking skills.
 *
 *  [CONCEPT 2: PROBLEM-SOLVING WORKFLOW]
 *  --------------------------------------------------------------------------------------
 *  1. Problem Understanding: Carefully analyze problem constraints, input formats, and edge cases.
 *  2. Logic Building / Design: Formulate solution using Flowcharts or Pseudocode.
 *  3. Dry Run: Test the logic manually using sample inputs on pen and paper.
 *  4. Coding / Implementation: Convert pseudocode into actual C++ source code.
 *  5. Testing & Debugging: Verify against sample, boundary, and hidden test cases.
 *
 *  [CONCEPT 3: FLOWCHART & ITS SYMBOLS]
 *  --------------------------------------------------------------------------------------
 *  A Flowchart is a diagrammatic/graphical representation of an algorithm.
 *
 *  Standard Flowchart Symbols:
 *  1. Oval / Capsule (Terminal Symbol): Marks the START or END of a flowchart.
 *  2. Parallelogram (Input/Output Symbol): Represents reading input (e.g., READ N) or
 *     displaying output (e.g., PRINT Sum).
 *  3. Rectangle (Processing Symbol): Represents calculations, variable initialization, or data assignment
 *     (e.g., Sum = A + B, Count = Count + 1).
 *  4. Diamond (Decision Symbol): Represents condition checking (e.g., Is A > B?).
 *     Has one entry path and two exit branches (YES / NO or TRUE / FALSE).
 *  5. Arrows (Flowlines): Indicate the sequence of execution and direction of process flow.
 *  6. Small Circle (Connector): Connects different sections of complex flowcharts on a page.
 *
 *  Example Logical Flow (Calculating Sum of 2 Numbers):
 *   [START] -> (Input A, B) -> [Sum = A + B] -> (Print Sum) -> [END]
 *
 *  [CONCEPT 4: PSEUDOCODE]
 *  --------------------------------------------------------------------------------------
 *  - Pseudocode is an informal, high-level description of an algorithm written in plain,
 *    human-readable English.
 *  - It is language-agnostic (does not adhere to strict programming syntax of C++, Java, Python).
 *  - Purpose: Focuses entirely on logic building without worrying about syntax errors or compiler rules.
 *
 *  Pseudocode Structure Rules:
 *  - Use START / END blocks.
 *  - Use INPUT / READ for accepting data.
 *  - Use OUTPUT / PRINT / DISPLAY for writing data.
 *  - Use IF...ELSE for conditional logic.
 *  - Use WHILE / FOR / REPEAT UNTIL for loops.
 *
 *  [CONCEPT 5: C++ INSTALLATION & ENVIRONMENT SETUP]
 *  --------------------------------------------------------------------------------------
 *  1. Compiler (GCC / MinGW):
 *     - C++ source code (.cpp) is converted into executable binary code (.exe) by a compiler.
 *     - MinGW-w64 (Minimalist GNU for Windows) provides the `g++` compiler.
 *     - Environment PATH Configuration: Adding `C:\mingw64\bin` to System Environment Variables
 *       allows running `g++` commands globally from terminal/command prompt.
 *  2. Code Editor (VS Code):
 *     - Lightweight Integrated Development Environment (IDE) / text editor.
 *     - Essential Extensions:
 *       a) C/C++ Extension by Microsoft (provides IntelliSense, syntax highlighting, and debugging).
 *       b) Code Runner (enables single-click code execution).
 *  3. Compilation & Execution Commands:
 *     - Compilation: `g++ main.cpp -o main.exe`
 *     - Execution:   `./main.exe` (Linux/Mac) or `main.exe` (Windows).
 */
