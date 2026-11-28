# Aptitude for Placement Preparation | Lecture 22: Game Based Aptitude
**Channel:** Mera Placement Hoga
**Topic:** Game Based Aptitude, Capgemini & Accenture Cognitive Games, Grid Navigation & Logic Puzzles
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=mzZiCrA3Pzc)

---

## 1. Concept Foundation (Hinglish Explanation)

### What is Game-Based Aptitude?
Bhai aajkal Capgemini, Accenture, Cognizant aur TCS ke smart hiring rounds me traditional MCQs ke sath **Interactive Game Rounds** hote hain:
1. **Grid Navigation / Path Finding:** Minimum steps me target tak pahunchna (Shortest Path logic).
2. **Tower of Hanoi:** n disks ko minimum steps me transfer karna => 2^n - 1 moves.
3. **Switch Challenge / Operator Puzzle:** 4 inputs diye hote hain, symbols unhe reverse ya cycle karte hain.
4. **Digit Lock / Mind Sweeper Logic:** Clues se 3 ya 4 digit ka hidden code crack karna.

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Tower of Hanoi Minimum Moves)
**Problem Statement:**
In a game-based assessment, you are required to move 5 rings from Peg A to Peg C using Peg B as auxiliary, such that a larger ring is never placed on top of a smaller ring. What is the minimum number of moves required?

**Step-by-Step Solution:**
1. Tower of Hanoi standard recursive formula:
   M(n) = 2^n - 1
2. For n = 5:
   M(5) = 2^5 - 1 = 32 - 1 = 31 moves

**Final Answer:** 31 moves.

---

### Question 2 (Digit Lock Clue Puzzle)
**Problem Statement:**
Find the 3-digit secret code based on the following clues:
- `682`: One number is correct and well placed.
- `614`: One number is correct but wrongly placed.
- `206`: Two numbers are correct but wrongly placed.
- `738`: Nothing is correct.
- `780`: One number is correct but wrongly placed.

**Step-by-Step Solution:**
1. Clue 4 (`738` nothing is correct): Eliminate 7, 3, 8 everywhere!
   - Remove 8 from `682` => digits left are 6, 2.
   - Remove 8 from `780` => 0 is correct (from clue 5).
2. In Clue 1 (`682` - one correct and well placed):
   - It cannot be 6, because in Clue 2 (`614`), if 6 were correct and well placed in clue 1 (first position), it cannot be "wrongly placed" in first position in clue 2!
   - Thus, 6 is WRONG!
   - Therefore, in `682`, the correct well placed digit is **2 at 3rd position**: `_ _ 2`.
3. In Clue 3 (`206` - two numbers correct but wrongly placed):
   - We already know 6 is wrong, and 2 is correct.
   - So the second correct digit is 0.
   - Since 0 is wrongly placed in middle, and 2 is in 3rd place, 0 MUST be in 1st position: `0 _ 2`.
4. In Clue 2 (`614` - one correct but wrongly placed):
   - 6 is wrong. So either 1 or 4 is correct.
   - If 1 is correct, it's in middle, but clue says "wrongly placed", so it can't be in middle. But 1st and 3rd are already filled (`0 _ 2`). So 1 cannot fit.
   - Hence 4 is correct and fits into the middle position: `0 4 2`.

**Final Answer:** `042`.

---

## 3. Quick Revision Summary
- Tower of Hanoi: 2^n - 1.
- Clue-based puzzle: Always start by eliminating digits from the "Nothing is correct" clue.
