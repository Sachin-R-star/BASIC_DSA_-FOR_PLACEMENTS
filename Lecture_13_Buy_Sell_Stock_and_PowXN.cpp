/*
 * ======================================================================================
 *  LECTURE 13: BEST TIME TO BUY & SELL STOCK AND POW(X, N)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: BEST TIME TO BUY AND SELL STOCK (LEETCODE 121)]
 *  --------------------------------------------------------------------------------------
 *  - Problem Statement: Given array `prices` where `prices[i]` is price of stock on day `i`.
 *    Maximize profit by choosing single day to buy one stock and choosing different future day to sell.
 *
 *  - Key Constraint: Must BUY BEFORE SELLING (`buy_day < sell_day`).
 *
 *  - Brute Force Approach:
 *    Compare all possible pairs `(i, j)` where `j > i` and compute `prices[j] - prices[i]`.
 *    Time Complexity: O(N^2), Space: O(1).
 *
 *  - Optimal Single Pass Approach (Greedy Tracking):
 *    - Core Insight: To maximize profit on day `i`, we should have bought at the MINIMUM price seen so far in prefix `prices[0...i-1]`.
 *    - Algorithm:
 *      1. Maintain `bestBuy = prices[0]` and `maxProfit = 0`.
 *      2. Traverse prices from index 1 to N-1:
 *         a) If `prices[i] > bestBuy`: Compute current profit `prices[i] - bestBuy` and update `maxProfit = max(maxProfit, currProfit)`.
 *         b) Update minimum buy price: `bestBuy = min(bestBuy, prices[i])`.
 *    - Time Complexity: O(N) single pass.
 *    - Auxiliary Space: O(1) constant space.
 *
 *  [CONCEPT 2: POW(X, N) - BINARY EXPONENTIATION (LEETCODE 50)]
 *  --------------------------------------------------------------------------------------
 *  - Problem Statement: Calculate x raised to power n (`x^n`).
 *
 *  - Linear Multiplication Approach:
 *    Multiply `x` by itself `n` times.
 *    Time Complexity: O(N). Fails TLE for large N (e.g., n = 2^31 - 1).
 *
 *  - Optimal Approach - Binary Exponentiation / Fast Exponentiation:
 *    - Core Insight (Divide and Conquer on Exponent):
 *      - If power `n` is EVEN: `x^n = (x^2)^(n/2)` or `(x^(n/2))^2`.
 *      - If power `n` is ODD:  `x^n = x * (x^(n-1))`.
 *
 *    - Algorithm Steps (Iterative):
 *      1. Handle Edge Case for Negative Exponents:
 *         If `n < 0`: Convert `x = 1 / x` and `n = -n`.
 *         (Note: Convert `n` to `long long` to prevent integer overflow when `-INT_MIN` exceeds `INT_MAX`).
 *      2. Maintain `ans = 1.0` and `binForm = n`.
 *      3. While `binForm > 0`:
 *         a) If `binForm % 2 == 1` (odd bit): Multiply `ans = ans * x`.
 *         b) Square base: `x = x * x`.
 *         c) Divide exponent by 2: `binForm = binForm / 2` (or bitwise shift `binForm >> 1`).
 *
 *    - Complexity:
 *      - Time Complexity: O(log N) because exponent is halved in each step.
 *      - Auxiliary Space: O(1) iterative space.
 */
