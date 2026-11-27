/*
=============================================================================================
Problem Name : Print First n Fibonacci Numbers using Recursion / Iteration
GFG Problem ID : 701756 (Slug: print-first-n-fibonacci-numbers1002)
Category : Basic (Recursion / Dynamic Programming / Sequence Generation)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko ek integer 'n' diya gaya hai. Aapko pehle 'n' Fibonacci numbers print karne hain (ya
vector mein return karne hain).
Fibonacci sequence ka standard rule:
- F(1) = 1
- F(2) = 1
- F(3) = F(1) + F(2) = 1 + 1 = 2
- F(4) = F(2) + F(3) = 1 + 2 = 3
- Har n-th term pichle do terms ka sum hota hai: F(i) = F(i-1) + F(i-2)

Example:
- Input : n = 5
- Output : [1, 1, 2, 3, 5]

- Input : n = 7
- Output : [1, 1, 2, 3, 5, 8, 13]

---------------------------------------------------------------------------------------------
2. INTUITION & APPROACH (Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Kyunki hume FIRST N terms ki LIST chahiye:
1. Pure Recursion se har term calculate karna (O(2^N)):
   - Agar hum har term ke liye `fib(i)` recursive function call karenge, toh exponential time
     lag jayega aur TLE (Time Limit Exceeded) aa jayega.

2. Iterative Generation / Memoization Approach (O(N) - Optimal):
   - Ek vector `ans` banao of size `n`.
   - Base cases explicitly handle karo:
     * `ans[0] = 1`
     * Agar `n > 1` ho, toh `ans[1] = 1`
   - Phir index `i = 2` se `n-1` tak loop chalao:
     * `ans[i] = ans[i-1] + ans[i-2]`
   - Return `ans`.

3. Recursive Generation (Building the list recursively):
   - Helper function `generate(n, ans)` pass kar sakte hain jo previous 2 values ko use karke
     next value vector mein append karta hai until size reaches `n`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Data type `long long`:
   - Fibonacci numbers bohot jaldi grow karte hain (exponentially).
   - n = 50 ke baad values standard 32-bit `int` (max ~2 * 10^9) ko cross kar jati hain.
   - Isliye GFG is problem mein `vector<long long>` expect karta hai to avoid integer overflow!
2. `vector<long long> ans(n)`:
   - Size pehle se define karne se dynamic reallocation ka overhead nahi hota.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input: n = 6
Initialize vector ans of size 6.
ans[0] = 1
ans[1] = 1

Loop for i from 2 to 5:
- i = 2: ans[2] = ans[1] + ans[0] = 1 + 1 = 2 -> ans = [1, 1, 2, _, _, _]
- i = 3: ans[3] = ans[2] + ans[1] = 2 + 1 = 3 -> ans = [1, 1, 2, 3, _, _]
- i = 4: ans[4] = ans[3] + ans[2] = 3 + 2 = 5 -> ans = [1, 1, 2, 3, 5, _]
- i = 5: ans[5] = ans[4] + ans[3] = 5 + 3 = 8 -> ans = [1, 1, 2, 3, 5, 8]

Output: [1, 1, 2, 3, 5, 8]
=============================================================================================
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    // Approach 1: Iterative Bottom-Up Generation (Optimal for building list)
    vector<long long> printFibb(int n) {
        // Base case: agar n <= 0 ho
        if (n <= 0) return {};

        // Result vector initialize karo with size n
        vector<long long> ans(n);

        // Pehla term hamesha 1 hota hai
        ans[0] = 1;

        // Agar n sirf 1 hai, toh yahin se return kar do
        if (n == 1) return ans;

        // Doosra term bhi 1 hota hai
        ans[1] = 1;

        // 3rd element (index 2) se lekar n-th element (index n-1) tak generate karo
        for (int i = 2; i < n; i++) {
            // Har n-th term pichle do terms ka sum hota hai
            ans[i] = ans[i - 1] + ans[i - 2];
        }

        return ans;
    }

    // Approach 2: Recursive version (Recursion requirement ko meet karne ke liye)
    void fibRecursiveHelper(int n, vector<long long>& res) {
        // Base Condition: Jab vector ka size n ke barabar ho jaye, stop recursion
        if ((int)res.size() == n) {
            return;
        }

        // Current term calculate karo using last two elements
        int sz = res.size();
        long long nextVal = res[sz - 1] + res[sz - 2];
        res.push_back(nextVal);

        // Recursive call for remaining terms
        fibRecursiveHelper(n, res);
    }

    vector<long long> printFibbRecursive(int n) {
        if (n <= 0) return {};
        if (n == 1) return {1};

        vector<long long> res = {1, 1};
        fibRecursiveHelper(n, res);
        return res;
    }
};

/*
---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity: O(N)
  Kyunki hum sirf ek loop (ya N recursive calls) chalate hain 2 se N tak.
  Har step par ek simple addition hota hai O(1).
  Total Time = O(N).

- Space Complexity: O(N)
  Resultant vector `ans` N elements store karta hai jo answer return karne ke liye required hai.
  Auxiliary Space (excluding output): O(1) in iterative approach, O(N) recursion stack in recursive.
---------------------------------------------------------------------------------------------
*/

int main() {
    Solution sol;

    int n = 8;
    vector<long long> result = sol.printFibb(n);

    cout << "First " << n << " Fibonacci numbers (Iterative): ";
    for (long long x : result) {
        cout << x << " ";
    }
    cout << endl;

    vector<long long> resultRec = sol.printFibbRecursive(n);
    cout << "First " << n << " Fibonacci numbers (Recursive): ";
    for (long long x : resultRec) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}