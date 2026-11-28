# Aptitude for Placement Preparation | Lecture 11: Probability
**Channel:** Mera Placement Hoga
**Topic:** Probability Fundamentals, Coins, Dice, Cards & Independent Events
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=RhlPDRfncmA)

---

## 1. Concept Foundation (Hinglish Explanation)

### Core Probability Definition
P(E) = (Number of Favourable Outcomes n(E) / Total Sample Space n(S))
- Always: 0 <= P(E) <= 1.
- Complement: P(E') = 1 - P(E).

### Key Sample Spaces
1. **Coins:**
   - 1 coin: 2^1 = 2 outcomes {H, T}
   - 2 coins: 2^2 = 4 outcomes {HH, HT, TH, TT}
   - n coins: 2^n outcomes.
2. **Dice:**
   - 1 die: 6 outcomes.
   - 2 dice: 6^2 = 36 outcomes.
   - Sum of 2 dice shortcuts:
     - Sum 2 (1 way), Sum 3 (2 ways), Sum 4 (3), Sum 5 (4), Sum 6 (5), Sum 7 (6 ways - maximum!).
     - Sum 8 (5), Sum 9 (4), Sum 10 (3), Sum 11 (2), Sum 12 (1 way).
3. **Playing Cards (52 Cards Deck):**
   - 4 Suits: Spades (13 Spades), Clubs (13 Clubs) -> Black (26).
   - Hearts (13 Hearts), Diamonds (13 Diamonds) -> Red (26).
   - Face Cards: 4 Kings, 4 Queens, 4 Jacks = **12 Face Cards**.
   - Aces: 4 (Not face cards, called honor cards).

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Two Dice Sum Problem)
**Problem Statement:**
Two dice are tossed together. What is the probability that the sum of the numbers appearing on both dice is a prime number?

**Step-by-Step Solution:**
1. Total outcomes n(S) = 6 * 6 = 36.
2. Possible prime sums between 2 and 12: 2, 3, 5, 7, 11.
3. Favourable outcomes for each prime sum:
   - Sum = 2: (1, 1) => 1 way
   - Sum = 3: (1, 2), (2, 1) => 2 ways
   - Sum = 5: (1, 4), (2, 3), (3, 2), (4, 1) => 4 ways
   - Sum = 7: (1, 6), (2, 5), (3, 4), (4, 3), (5, 2), (6, 1) => 6 ways
   - Sum = 11: (5, 6), (6, 5) => 2 ways
4. Total favourable outcomes n(E) = 1 + 2 + 4 + 6 + 2 = 15.
5. Probability = (15 / 36) = (5 / 12).

**Final Answer:** (5 / 12).

---

### Question 2 (Cards Problem)
**Problem Statement:**
Two cards are drawn together from a well-shuffled pack of 52 cards. What is the probability that both the cards are Kings?

**Step-by-Step Solution:**
1. Total ways to select 2 cards out of 52:
   n(S) = 52C2 = (52 * 51 / 2 * 1) = 26 * 51 = 1326
2. Total Kings in deck = 4.
3. Ways to select 2 Kings:
   n(E) = 4C2 = (4 * 3 / 2 * 1) = 6
4. Probability = (6 / 1326) = (1 / 221).

**Final Answer:** (1 / 221).

---

### Question 3 (At Least One Event - Complement Trick)
**Problem Statement:**
Three coins are tossed simultaneously. What is the probability of getting at least one Head?

**Intuition & Shortcut Trick:**
"At least one" ka complementary hota hai "None" (zero heads):
P(At least 1 Head) = 1 - P(No Heads)

**Step-by-Step Solution:**
1. No heads means all Tails: (T, T, T) => 1 outcome.
2. Total outcomes = 2^3 = 8.
3. P(No Heads) = (1 / 8).
4. P(At least 1 Head) = 1 - (1 / 8) = (7 / 8).

**Final Answer:** (7 / 8).

---

## 3. Quick Revision Summary
- Sum of 2 dice peaks at 7 (6 ways).
- Complement rule saves 70% calculation time: P(At least one) = 1 - P(None).
