/*
=============================================================================================
Problem Name   : The FizzBuzz Program
GFG Problem ID : 700473 (Slug: the-fizzbuzz-program)
Category       : Easy (Conditional Logic / Modulo)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a positive integer `n`:
- If `n` is divisible by both 3 and 5: print "FizzBuzz"
- Else if `n` is divisible by 3: print "Fizz"
- Else if `n` is divisible by 5: print "Buzz"
- Else: print `n`.

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Order of Conditions [CODE ME YAHI USE KIYA HAI]:
- HAMESHA pehle `n % 15 == 0` (or `n % 3 == 0 && n % 5 == 0`) check karo!
- Agar pehle 3 check kar lenge toh 15 par "Fizz" print ho jayega jo galat hoga!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Combined condition: `if (n % 15 == 0)`

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
- n = 3  : 3 % 3 == 0 -> "Fizz"
- n = 5  : 5 % 5 == 0 -> "Buzz"
- n = 15 : 15 % 15 == 0 -> "FizzBuzz"
- n = 7  : None -> prints 7.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1)
- Space Complexity : O(1)''*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    void fizzBuzz(int number) {
        if (number % 15 == 0) cout << "FizzBuzz" << endl;
        else if (number % 3 == 0) cout << "Fizz" << endl;
        else if (number % 5 == 0) cout << "Buzz" << endl;
        else cout << number << endl;
    }
};

int main() {
    Solution solver;
    solver.fizzBuzz(15); // FizzBuzz
    solver.fizzBuzz(9); // Fizz
    solver.fizzBuzz(10); // Buzz
    solver.fizzBuzz(7); // 7
    return 0;
}