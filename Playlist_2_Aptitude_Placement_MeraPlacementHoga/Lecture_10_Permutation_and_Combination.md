# Aptitude for Placement Preparation | Lecture 10: Permutation & Combination
**Channel:** Mera Placement Hoga
**Topic:** Fundamental Counting Principles, Permutations (Arrangements) & Combinations (Selections)
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=OUgmR1RARKU)

---

## 1. Concept Foundation (Hinglish Explanation)

### P & C Difference (The Golden Rule)
- **Permutation (nPr):** Order matter karta hai (Arrangement, Words, Passwords, Seating).
  nPr = (n! / (n - r)!)
- **Combination (nCr):** Order matter nahi karta (Selection, Teams, Handshakes, Cards, Committee).
  nCr = (n! / r!(n - r)!)
- Relationship: nPr = nCr * r!
- Properties: nC0 = 1, nCn = 1, nCr = nCn-r}.

### Standard Arrangement Cases
1. **Repetition of letters in a word:** Total letters n! divided by factorial of repeated frequencies:
   Ways = (n! / p! q! r!)
2. **"Together" (Tie Method / String Method):** Jin items ko hamesha sath rehna hai, unhe ek packet/box me baandh do. Use 1 single entity maano.
3. **"Never Together":** Never Together = Total Ways - Always Together Ways.
4. **Circular Permutation:**
   - Different objects: (n - 1)!
   - Beads in a necklace / Flowers in a garland: ((n - 1)! / 2).

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Word Permutation with Repetitions)
**Problem Statement:**
How many different words can be formed using the letters of the word "ENGINEERING"?

**Step-by-Step Solution:**
1. Total letters in "ENGINEERING" = 11.
2. Frequency count of letters:
   - E: 3 times
   - N: 3 times
   - G: 2 times
   - I: 2 times
   - R: 1 time
3. Number of permutations:
   Ways = (11! / 3! * 3! * 2! * 2!) = (39916800 / 6 * 6 * 2 * 2) = (39916800 / 144) = 277200

**Final Answer:** 277,200 words.

---

### Question 2 (Vowels Together Condition)
**Problem Statement:**
In how many different ways can the letters of the word "LEADING" be arranged such that the vowels always come together?

**Step-by-Step Solution:**
1. Word: "LEADING" (Total 7 letters).
2. Identify vowels: E, A, I (3 vowels).
3. Consonants: L, D, N, G (4 consonants).
4. Apply Tie Method: Tie vowels into one unit: (E, A, I).
5. Total units to arrange = 4 consonants + 1 vowel unit = 5 units.
   - Number of ways to arrange 5 units = 5! = 120.
6. Internal arrangement of the 3 vowels among themselves = 3! = 6.
7. Total arrangements = 120 * 6 = 720.

**Final Answer:** 720 ways.

---

### Question 3 (Committee Selection Problem)
**Problem Statement:**
From a group of 7 men and 6 women, five persons are to be selected to form a committee so that at least 3 men are there on the committee. In how many ways can it be done?

**Step-by-Step Solution:**
1. Condition: Committee of 5 with at least 3 men.
2. Case 1: 3 Men and 2 Women
   7C3 * 6C2 = (7 * 6 * 5 / 3 * 2 * 1) * (6 * 5 / 2 * 1) = 35 * 15 = 525
3. Case 2: 4 Men and 1 Woman
   7C4 * 6C1 = 35 * 6 = 210
4. Case 3: 5 Men and 0 Women
   7C5 * 6C0 = 21 * 1 = 21
5. Total Ways = 525 + 210 + 21 = 756.

**Final Answer:** 756 ways.

---

## 3. Quick Revision Summary
- Selection = Combination (nCr); Arrangement = Permutation (nPr).
- Vowels together: Packet trick (n_units! * n_internal!).
- Never together: Total - Together.
