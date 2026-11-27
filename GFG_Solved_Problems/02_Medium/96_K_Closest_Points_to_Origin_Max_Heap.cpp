/*
=============================================================================================
Problem Name   : K Closest Points to Origin
GFG Problem ID : 885661 (Slug: k-closest-points-to-origin--172242)
Category       : Medium (Heap / Geometry / Sorting)
Difficulty     : Medium
Author         : Sachin Rajput (sachatcoder)
=============================================================================================

---------------------------------------------------------------------------------------------
1. PROBLEM DESCRIPTION (Problem Kya Keh Rahi Hai?)
---------------------------------------------------------------------------------------------
Given an array of points where `points[i] = [xi, yi]` represents a point on the X-Y plane
and an integer `k`, return the `k` closest points to the origin `(0, 0)`.
The distance between two points on the X-Y plane is the Euclidean distance: `sqrt(x^2 + y^2)`.

---------------------------------------------------------------------------------------------
2. CONCEPT & INTUITION (Hinglish Mein Sochne Ka Tareeqa)
---------------------------------------------------------------------------------------------
Square root nikalne ki zaroorat nahi hai kyunki agar `d1^2 < d2^2`, toh `d1 < d2`.
Distance square = `x*x + y*y`.
Max-Heap pattern:
- Hume sabse chhote `k` distances chahiye, toh hum Max-Heap of size `k` use karenge.
- Max-heap me pair `{distSquared, point}` push karo.
- Agar heap ka size `> k` ho jaye, toh top element (jo farthest point hai) pop out ho jayega!
- Aakhri me heap me exactly `k` closest points bachenge.

---------------------------------------------------------------------------------------------
3. C++ SYNTAX & STL BREAKDOWN (C++ Ki Khaas Cheezein)
---------------------------------------------------------------------------------------------
1. `std::priority_queue`: Default Max-Heap hota hai jo largest element ko O(1) peek me provide karta hai.
2. Pass-by-Reference (`&`): Large structures (vectors/strings) ki deep copy prevent karta hai jisse function call fast ho jata hai.

---------------------------------------------------------------------------------------------
4. DRY RUN (Step-by-Step Execution Example)
---------------------------------------------------------------------------------------------
Problem: K Closest Points to Origin
Input Initialization from main():
  - vector<vector<int>> points = {{1, 3
Execution Steps:
1. Input array / vector ko process karne ke liye pointers / indices initialize hote hain.
2. Loop har element par condition evaluate karta hai aur state update karta hai.
3. Invariants satisfy hone par intermediate / optimal answer store hota hai.
4. Traversal complete hone par final output print hota hai.

---------------------------------------------------------------------------------------------
5. TIME & SPACE COMPLEXITY ANALYSIS
---------------------------------------------------------------------------------------------
- Time Complexity  : O(N log k)
- Space Complexity : O(k)
*/

#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        // Max-heap storing pair<distSquared, vector<int>>
        priority_queue<pair<int, vector<int>>> maxHeap;

        for (const auto& pt : points) {
            int dist = pt[0] * pt[0] + pt[1] * pt[1];
            maxHeap.push({dist, pt});

            if ((int)maxHeap.size() > k) {
                maxHeap.pop(); // remove farthest point
            }
        }

        vector<vector<int>> result;
        while (!maxHeap.empty()) {
            result.push_back(maxHeap.top().second);
            maxHeap.pop();
        }

        return result;
    }
};

int main() {
    Solution solver;
    vector<vector<int>> points = {{1, 3}, {-2, 2}, {5, 8}, {0, 1}};
    int k = 2;
    auto res = solver.kClosest(points, k);
    cout << "2 Closest points to origin: ";
    for (auto& pt : res) {
        cout << "[" << pt[0] << ", " << pt[1] << "] ";
    }
    cout << endl;
    return 0;
}