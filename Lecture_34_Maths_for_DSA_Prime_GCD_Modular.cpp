/*
 * ======================================================================================
 *  LECTURE 34: MATHS FOR DSA (PRIME NUMBERS, SIEVE, GCD & MODULAR ARITHMETIC)
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: PRIME NUMBERS & TRIAL DIVISION]
 *  --------------------------------------------------------------------------------------
 *  - Prime Number: Integer > 1 having exactly 2 factors: 1 and itself.
 *  - Trial Division Primality Test:
 *    Check factors from `i = 2` up to `sqrt(N)` (`i * i <= N`).
 *    Why sqrt(N)? If N has factor `a > sqrt(N)`, it MUST have corresponding factor `b < sqrt(N)` such that `a * b = N`.
 *    Time Complexity: O(sqrt(N)).
 *
 *  [CONCEPT 2: SIEVE OF ERATOSTHENES (LEETCODE 204 - COUNT PRIMES)]
 *  --------------------------------------------------------------------------------------
 *  - Efficient algorithm to find ALL prime numbers up to N.
 *  - Algorithm Steps:
 *    1. Create boolean vector `isPrime(N+1, true)`. Set `isPrime[0] = isPrime[1] = false`.
 *    2. Loop `i` from 2 up to `sqrt(N)`:
 *       If `isPrime[i]` is true, mark all multiples of `i` starting from `i * i` as false:
 *       `for (int j = i * i; j <= N; j += i) isPrime[j] = false;`
 *    3. Count numbers where `isPrime[k] == true`.
 *  - Time Complexity: O(N * log(log N)) - Nearly Linear!
 *  - Auxiliary Space: O(N) boolean array.
 *
 *  [CONCEPT 3: EUCLID'S ALGORITHM FOR GCD / HCF]
 *  --------------------------------------------------------------------------------------
 *  - Greatest Common Divisor (GCD) / Highest Common Factor (HCF): Largest integer dividing both `a` and `b`.
 *  - Euclid's Theorem: `gcd(a, b) = gcd(b, a % b)` until remainder becomes 0 (`gcd(a, 0) = a`).
 *  - Code Logic: `while (b != 0) { int rem = a % b; a = b; b = rem; } return a;`
 *  - Time Complexity: O(log(min(a, b))).
 *  - Relation with LCM: `LCM(a, b) = (a * b) / GCD(a, b)`.
 *
 *  [CONCEPT 4: MODULAR ARITHMETIC RULES]
 *  --------------------------------------------------------------------------------------
 *  Used to prevent integer overflow when working with large numbers (`10^9 + 7`).
 *  1. `(a + b) % M = ((a % M) + (b % M)) % M`
 *  2. `(a - b) % M = ((a % M) - (b % M) + M) % M`
 *  3. `(a * b) % M = ((a % M) * (b % M)) % M`
 *  4. `(a ^ b) % M`: Modular Exponentiation in O(log b) time.
 */
