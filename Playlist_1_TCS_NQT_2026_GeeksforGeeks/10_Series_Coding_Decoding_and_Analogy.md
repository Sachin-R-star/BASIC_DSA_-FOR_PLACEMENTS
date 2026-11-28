# TCS NQT 2026 | Aptitude 10: Series, Coding Decoding and Analogy
**Channel:** GeeksforGeeks
**Instructor:** Himanshu Sharma
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=3Sligb3z6JA)

---

## 1. Concept Foundation (Hinglish Explanation)

### Letter Positioning & Opposites (EJOTY Trick)
Bhai reasoning ke coding decoding me alphabet number yaad hona sabse jaruri hai:
- **Forward positions (EJOTY):**
  - E=5, J=10, O=15, T=20, Y=25



**A1,B2,C3,D4,E5,F6,G7,H8,I9,J10,K11,L12,M13,N14,O15,P16,Q17,R18,S19,T20,U21,V22,W23,X24,Y25,Z26**


- **Opposite Letter Pairs (Sum = 27):**
  - A-Z (Azad), B-Y (Boy), C-X (Crux), D-W (Dew), E-V (EV / Love), F-U (Fun), G-T (GT Road), H-S (High School), I-R (Indian Railways), J-Q (Jungle Queen), K-P (Kurta Pajama / PK movie), L-O (Love), M-N (Man).

### Number Series Patterns in TCS NQT
1. **Difference & Double Difference:** Common arithmetic progression or prime numbers difference.
2. **Multiplication & Addition:** * k + c, * 1 + 1, * 2 + 2, ...
3. **Square / Cube Patterns:** n^2 +/- 1, n^3 +/- n, n^3 +/- 1.
4. **Alternating Series:** Two interlaced independent sequences.


---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Number Series - Difference Pattern)
**Problem Statement:**
Find the missing number in the series: 7, 12, 19, 28, 39, ?

**Step-by-Step Solution:**
1. Check difference between consecutive terms:
   - 12 - 7 = 5
   - 19 - 12 = 7
   - 28 - 19 = 9
   - 39 - 28 = 11
2. Differences are consecutive odd numbers: 5, 7, 9, 11, ...
3. Next difference must be 13.
4. Missing number = 39 + 13 = 52.

**Final Answer:** 52.

---

### Question 2 (Coding-Decoding - Reverse Opposite Pattern)
**Problem Statement:**
In a certain code language, if 'SMART' is coded as 'HNZIG', how will 'GREAT' be coded in that same language?

**Step-by-Step Solution:**
1. Analyze pattern between 'SMART' and 'HNZIG':
   - S <= ftrightarrow H (Opposites, 19 + 8 = 27)
   - M <= ftrightarrow N (Opposites, 13 + 14 = 27)
   - A <= ftrightarrow Z (Opposites, 1 + 26 = 27)
   - R <= ftrightarrow I (Opposites, 18 + 9 = 27)
   - T <= ftrightarrow G (Opposites, 20 + 7 = 27)
2. Each letter is replaced by its direct opposite letter in the alphabet!
3. Applying to 'GREAT':
   - G => T (GT Road)
   - R => I (Indian Railway)
   - E => V (Love)
   - A => Z (Azad)
   - T => G (GT Road)
4. Encoded word = 'TIVZG'.

**Final Answer:** TIVZG.

---

### Question 3 (Letter-Number Analogy)
**Problem Statement:**
Find the matching pair: CAT : 24 :: DOG : ?

**Step-by-Step Solution:**
1. CAT position values: C = 3, A = 1, T = 20.
   - Sum = 3 + 1 + 20 = 24.
2. For DOG: D = 4, O = 15, G = 7.
   - Sum = 4 + 15 + 7 = 26.

**Final Answer:** 26.

---

### Question 4 (Alternating Series)
**Problem Statement:**
Find the next term: 2, 3, 4, 9, 16, 27, 256, ?

**Step-by-Step Solution:**
1. Split into two interleaved sequences:
   - Sequence 1 (Odd positions): 2, 4, 16, 256 => 2^1, 2^2, 4^2=16, 16^2=256.
   - Sequence 2 (Even positions): 3, 9, 27, ? => 3^1, 3^2, 3^3, 3^4.
2. Next term belongs to Sequence 2: 3^4 = 81 (or 27 * 3 = 81).

**Final Answer:** 81.

---

## 3. Quick Revision & Interview Tips
- If numbers grow moderately => difference series.
- If numbers grow rapidly => multiplication, square, or cube series.
- If terms go up and down => alternate / two intertwined series.
