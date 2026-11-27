/*
 * ======================================================================================
 *  LECTURE 14: CONTAINER WITH MOST WATER (TWO POINTER APPROACH)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PROBLEM UNDERSTANDING (LEETCODE 11)]
 *  --------------------------------------------------------------------------------------
 *  - Problem Statement: Given an array of non-negative integers `height` of length N where each element
 *    represents a vertical line drawn at coordinate `(i, height[i])`.
 *    Find two lines that together with x-axis form a container holding maximum area of water.
 *  - Note: Container cannot be slanted (water level limited by SHORTER of the two vertical lines).
 *
 *  - Area Formula between line `i` and line `j` (where `i < j`):
 *    `Width = j - i`
 *    `Height = min(height[i], height[j])`
 *    `Area = Width * Height = (j - i) * min(height[i], height[j])`
 *
 *  [CONCEPT 2: BRUTE FORCE APPROACH]
 *  --------------------------------------------------------------------------------------
 *  - Test all possible container pairs using two nested loops `i` and `j`.
 *  - Calculate area for every pair and track maximum.
 *  - Time Complexity: O(N^2).
 *  - Auxiliary Space: O(1).
 *  - Result: Fails with Time Limit Exceeded (TLE) for large N (N = 10^5).
 *
 *  [CONCEPT 3: OPTIMAL TWO POINTER APPROACH]
 *  --------------------------------------------------------------------------------------
 *  - Core Insight (Greedy Reduction):
 *    1. Start with MAXIMUM POSSIBLE WIDTH by placing pointer `left = 0` and pointer `right = N - 1`.
 *    2. Compute current area: `currArea = (right - left) * min(height[left], height[right])`.
 *    3. To find a larger area with smaller width in subsequent steps, we MUST INCREASE height!
 *    4. The bottleneck of current area is the SHORTER line (`min(height[left], height[right])`).
 *    5. Moving the taller line inward will NEVER increase area because height remains bottlenecked
 *       by shorter line while width decreases.
 *    6. Therefore, ALWAYS MOVE THE SHORTER HEIGHT POINTER INWARD!
 *       - If `height[left] < height[right]`: Increment `left++`.
 *       - Else: Decrement `right--`.
 *
 *  - Complexity Analysis:
 *    - Time Complexity: O(N) single pass (each step eliminates 1 line, total N steps).
 *    - Auxiliary Space: O(1) constant extra space.
 */
