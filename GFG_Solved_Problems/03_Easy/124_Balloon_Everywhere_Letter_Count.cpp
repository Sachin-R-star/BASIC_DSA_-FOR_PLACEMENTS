/*
=============================================================================================
Problem Name   : Balloon Everywhere
GFG Problem ID : 700447 (Slug: balloon-everywhere)
Category       : Easy (Strings / Hash Map / Frequency Count / Greedy Bottleneck)
Difficulty     : Easy
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Aapko lowercase English characters ki ek string `s` di gayi hai.
Aapko find karna hai ki string `s` ke characters ko use karke aap kitni baar word `"balloon"` bana sakte hain.
Word "balloon" requirements:
- 'b' : 1 time
- 'a' : 1 time
- 'l' : 2 times (Requires 2 'l's per balloon!)
- 'o' : 2 times (Requires 2 'o's per balloon!)
- 'n' : 1 time

Example:
- Input  : s = "nlaebolko" -> Output : 1
- Input  : s = "loonbalxballpoon" -> Output : 2

---------------------------------------------------------------------------------------------
2. CONCEPT & APPROACHES (Brute Force vs Optimal Approach)
---------------------------------------------------------------------------------------------
Approach 1: Brute Force (Simulate Character Removal - O(N * WordCount))
- Logic:
  * Loop chalao: string mein search karo 'b', 'a', 'l', 'l', 'o', 'o', 'n' aur ek-ek karke remove karo jab tak possible ho.
- Bottleneck:
  * String erasing O(N) time leti hai, inefficient simulation.

Approach 2: Optimal Approach (Frequency Array + Bottleneck Min - O(N) Time, O(1) Space) [CODE ME YAHI USE KIYA HAI]
- Intuition:
  * Kitne balloons banenge ye decide karega unka sabse kam aane wala required character (Bottleneck)!
  * 'l' aur 'o' do-do baar chahiye, isliye unke available counts ko 2 se divide (`count / 2`) karna hoga!
  * `maxBalloons = min({freq['b'], freq['a'], freq['l'] / 2, freq['o'] / 2, freq['n']})`.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::min({a, b, c, d, e})`: Initializer list syntax for minimum of multiple variables.
2. `int freq[26] = {0};` for fast O(1) frequency count.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
s = "nlaebolko"
freq count: 'b':1, 'a':1, 'l':2, 'o':2, 'n':1
- b_count = 1
- a_count = 1
- l_count = 2 / 2 = 1
- o_count = 2 / 2 = 1
- n_count = 1
min(1, 1, 1, 1, 1) = 1 balloon can be formed.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Brute Force Approach : Time: O(N * Answer), Space: O(1)
- Optimal Approach (Used in Code):
  * Time Complexity  : O(N) - Single pass through string of length N.
  * Space Complexity : O(1) - Constant auxiliary space (26 integers).''*/

#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxInstance(string s) {
        unordered_map<char, int> freq;
        for (char ch : s) freq[ch]++;

        int b = freq['b'];
        int a = freq['a'];
        int l = freq['l'] / 2;
        int o = freq['o'] / 2;
        int n = freq['n'];

        return min({b, a, l, o, n});
    }
};

int main() {
    Solution solver;
    cout << "Balloons in 'nlaebolko': " << solver.maxInstance("nlaebolko") << endl; // 1
    cout << "Balloons in 'loonbalxballpoon': " << solver.maxInstance("loonbalxballpoon") << endl; // 2
    return 0;
}