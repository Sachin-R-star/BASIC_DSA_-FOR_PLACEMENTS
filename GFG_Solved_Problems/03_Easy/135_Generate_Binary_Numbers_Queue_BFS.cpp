/*
=============================================================================================
Problem Name   : Generate Binary Numbers
GFG Problem ID : 700454 (Slug: generate-binary-numbers-1587115620)
Category       : Easy (Queues / BFS / Binary Generation)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given a number `N`. Generate and print all binary numbers from 1 to N in ascending numerical order.

Example:
- Input  : N = 4 -> Output : ["1", "10", "11", "100"]

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Decimal to Binary for Each Number - O(N log N) Time)
- Logic: For i = 1 to N: repeatedly divide by 2 to get binary digits.

Approach 2: Optimal Approach (Queue BFS Generation - O(N) Time, O(N) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Binary numbers level-by-level BFS generate hote hain!
  * "1" se do branches nikalti hain:
    - Append '0': "10"
    - Append '1': "11"
  * Ab "10" se do branches: "100", "101".
  * "11" se do branches: "110", "111".
  * Queue naturally ascending order maintain karti hai!
- Algorithm:
  1. `queue<string> q; q.push("1");`
  2. N baar loop chalao:
     - `curr = q.front(); q.pop(); ans.push_back(curr);`
     - `q.push(curr + "0");`
     - `q.push(curr + "1");`
  3. Return `ans`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::queue<string>`: BFS queue for string generation.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
N = 4
q = ["1"]
- i = 1: pop "1" -> ans = ["1"]. push "10", "11". q = ["10", "11"]
- i = 2: pop "10" -> ans = ["1", "10"]. push "100", "101". q = ["11", "100", "101"]
- i = 3: pop "11" -> ans = ["1", "10", "11"]. push "110", "111".
- i = 4: pop "100" -> ans = ["1", "10", "11", "100"].
Result: ["1", "10", "11", "100"].

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N log N), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Exactly N iterations.
  * Space Complexity : O(N) - Storage in queue and result vector.''*/

#include <iostream>
#include <vector>
#include <string>
#include <queue>
using namespace std;

class Solution {
public:
    vector<string> generate(int N) {
        vector<string> result;
        queue<string> q;
        q.push("1");

        for (int i = 0; i < N; i++) {
            string curr = q.front();
            q.pop();

            result.push_back(curr);

            q.push(curr + "0");
            q.push(curr + "1");
        }

        return result;
    }
};

int main() {
    Solution solver;
    auto res = solver.generate(5);
    cout << "Binary 1 to 5: ";
    for (const string& s : res) cout << s << " "; // 1 10 11 100 101
    cout << endl;
    return 0;
}