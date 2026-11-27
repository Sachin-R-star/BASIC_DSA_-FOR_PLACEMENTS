/*
 * ======================================================================================
 *  LECTURE 06: BINARY NUMBER SYSTEM & NUMBER CONVERSIONS
 *  Series: Complete C++ DSA Course by Shradha Khapra Ma'am (Apna College)
 * ======================================================================================
 *
 *  [CONCEPT 1: NUMBER SYSTEMS OVERVIEW]
 *  --------------------------------------------------------------------------------------
 *  1. Decimal Number System (Base 10):
 *     - Uses 10 distinct digits: 0, 1, 2, 3, 4, 5, 6, 7, 8, 9.
 *     - Positional weights are powers of 10: 10^0, 10^1, 10^2, 10^3...
 *  2. Binary Number System (Base 2):
 *     - Uses 2 distinct digits (Bits): 0 and 1.
 *     - Base language of computers/digital circuits (ON = 1, OFF = 0).
 *     - Positional weights are powers of 2: 2^0 = 1, 2^1 = 2, 2^2 = 4, 2^3 = 8, 2^4 = 16...
 *
 *  [CONCEPT 2: DECIMAL TO BINARY CONVERSION ALGORITHM]
 *  --------------------------------------------------------------------------------------
 *  Steps to convert Decimal Number (N) to Binary:
 *  1. Divide N by 2.
 *  2. Store remainder (which will be either 0 or 1).
 *  3. Update N = N / 2 (integer quotient).
 *  4. Repeat steps 1-3 until N becomes 0.
 *  5. Binary representation is remainders collected in REVERSE order (from bottom to top / MSB to LSB).
 *
 *  Mathematical Bit-Composition Formula (Without storing string):
 *  - Maintain `ans = 0` and positional multiplier `pow = 1`.
 *  - For each remainder `rem`: `ans = ans + (rem * pow); pow = pow * 10;`
 *
 *  [CONCEPT 3: BINARY TO DECIMAL CONVERSION ALGORITHM]
 *  --------------------------------------------------------------------------------------
 *  Steps to convert Binary Number (B) to Decimal:
 *  1. Extract rightmost bit using `rem = B % 10`.
 *  2. Multiply `rem` with current power of 2 (`pow2`).
 *  3. Add result to decimal accumulator sum (`ans = ans + rem * pow2`).
 *  4. Update `B = B / 10` and `pow2 = pow2 * 2`.
 *  5. Repeat until B becomes 0.
 *
 *  [CONCEPT 4: TWO'S COMPLEMENT & NEGATIVE NUMBER REPRESENTATION]
 *  --------------------------------------------------------------------------------------
 *  How computers store negative integers in binary (e.g., -5):
 *  1. MSB (Most Significant Bit / Sign Bit):
 *     - 0 represents Positive number.
 *     - 1 represents Negative number.
 *  2. 1's Complement: Flip all bits of positive binary representation (0 -> 1, 1 -> 0).
 *  3. 2's Complement: Add 1 to 1's Complement result.
 *     Formula: `2's Complement = (1's Complement) + 1`
 *
 *  Example for storing -5 in 8-bit representation:
 *  - Positive 5 in Binary:    0000 0101
 *  - 1's Complement (Flip):   1111 1010
 *  - Add 1:                  +        1
 *  - 2's Complement (-5):     1111 1011
 */
.......................2