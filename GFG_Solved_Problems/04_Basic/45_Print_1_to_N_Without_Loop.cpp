/*
=============================================================================================
Problem Name : Print 1 To N Without Loop
GFG Problem ID : 704166 (Slug: print-1-to-n-without-using-loops3621)
Category : Basic (Recursion / Call Stack)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer `N` diya gaya hai. Aapko 1 se lekar N tak ke numbers print karne hain
BINA KISI LOOP (`for`, `while`, `do-while`) ka use kiye!

Example:
- Input : N = 10
- Output : 1 2 3 4 5 6 7 8 9 10

---------------------------------------------------------------------------------------------
2. INTUITION & HEAD RECURSION (Hinglish Concept)
---------------------------------------------------------------------------------------------
Recursion as Loop Replacement:
- Agar hum `printNos(N - 1)` pehle call karein, aur `cout << N << " "` baad mein likhein:
- Call stack pehle N = 1 tak drill down karega.
- Jab unwinding (backtracking) hogi, toh pehle 1 print hoga, fir 2, fir 3, ... fir N!
- Base condition: `if (N <= 0) return;`
=============================================================================================

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Head Recursion:
   - printNos(n - 1) executes before printing n.
   - Ye ensure karta hai ki unwinding ke waqt numbers 1 se n ascending order me print hon.
2. Base Case:
   - if (n <= 0) return; stops infinite recursion.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Call: printNos(3)
- printNos(3) calls printNos(2)
- printNos(2) calls printNos(1)
- printNos(1) calls printNos(0) -> returns.
- printNos(1) resumes -> prints 1
- printNos(2) resumes -> prints 2
- printNos(3) resumes -> prints 3
Output: 1 2 3

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N) - Exactly N recursive calls.
- Space Complexity : O(N) - Call stack memory for N frames.
*/

#include <iostream>
using namespace std;

class Solution {
public:
    void printNos(int N) {
        // Base case: jab 0 par pahunche, recursion roko
        if (N <= 0) {
            return;
        }

        // Pehle 1 se N-1 tak print karwao
        printNos(N - 1);

        // Phir current number N print karo
        cout << N << " ";
    }
};

int main() {
    Solution sol;
    cout << "Printing 1 to 10 without loops: ";
    sol.printNos(10);
    cout << endl;
    return 0;
}