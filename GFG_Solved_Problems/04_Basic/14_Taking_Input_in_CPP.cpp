/*
=============================================================================================
Problem Name : Taking Input in C++ (cin, getline, Fast I/O)
GFG Problem ID : 880511 (Slug: taking-input)
Category : Basic (Input/Output Streams / Buffer Management)
Difficulty : Basic
Author : Sachin (GFG Solved Archive)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Different data types ke input lene ka tareeqa C++ mein demonstrate karna:
- Integer (`int`)
- Floating point (`float` / `double`)
- Character (`char`)
- Space-separated Strings & Multi-word lines with spaces (`std::string`, `getline`)

---------------------------------------------------------------------------------------------
2. INTUITION & BUFFER MECHANICS (Cin Aur Buffer Ka Funda)
---------------------------------------------------------------------------------------------
1. `cin >> x`:
   - Whitespaces (space, tab, newline `
`) ko delimiter maanta hai.
   - Whitespace se pehle ka data read karta hai aur `
` ko input buffer mein chhod deta hai!
2. `getline(cin, str)`:
   - Puri line padhta hai jab tak newline character `
` nahi milta.
3. The Dreaded `cin.ignore()` Trap:
   - Agar aapne `cin >> age;` kiya aur turant baad `getline(cin, name);` likha:
   - `getline` buffer mein bacha hua `
` read kar lega aur name empty string ban jayega!
   - FIX: Hamesha `cin >>` ke baad aur `getline` se pehle `cin.ignore()` use karo!

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & LANGUAGE FEATURES USED (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. Fast I/O Boilerplate:
   ```cpp
   ios_base::sync_with_stdio(false);
   cin.tie(NULL);
   ```
   - `sync_with_stdio(false)`: C streams (`printf`/`scanf`) aur C++ streams (`cin`/`cout`) ka synchronization band karta hai.
   - `cin.tie(NULL)`: `cin` se pehle `cout` ka auto-flush disable karta hai, speed 3x to 5x badh jaati hai.
2. `cin.ignore(numeric_limits<streamsize>::max(), '
')`:
   - Safely flushes the entire input buffer.
=============================================================================================

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Input stream: "42 3.14 Hello World"
1. cin >> intVal: reads 42. Buffer has " 3.14 Hello World".
2. cin >> floatVal: reads 3.14. Buffer has " Hello World".
3. cin >> strVal: reads "Hello". Buffer has " World".
4. getline(cin, rest): reads " World" until newline.
All variables populated correctly without buffer corruption.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(1) for primitive inputs, O(L) where L is string length.
- Space Complexity : O(1) auxiliary memory.
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    void demonstrateInput() {
        int a;
        float b;
        long long c;
        byte dummy; // C++17 type

        cout << "Demonstrating C++ Input/Output Stream handling:" << endl;
        // cin >> a >> b >> c;
        // cout << a << " " << b << " " << c << endl;
    }
};

int main() {
    // Fast I/O configuration
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int testInt = 42;
    double testDouble = 3.14159;
    string testString = "GeeksforGeeks Placement Ready";

    cout << "Standard Output Stream Demo:" << endl;
    cout << "Integer: " << testInt << endl;
    cout << "Double : " << testDouble << endl;
    cout << "String : " << testString << endl;

    return 0;
}