# TCS NQT 2026 | Aptitude 01: Time & Work, Pipes & Cisterns, LCM & HCF
**Channel:** GeeksforGeeks
**Instructor:** Himanshu Sharma
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=3EI9YAySwHQ)

---

## 1. Concept Foundation (Hinglish Explanation)

### Time & Work: Core Logic
Bhai sabse pehle ye samajh lo ki Time and Work ka koi bhi question traditional 1/x method se nahi karna hai, warna TCS NQT ke 1 minute time limit me phas jaoge!
Video me sir ne clear bataya hai:
- **Total Work assume karo:** Total work hamesha given days ka **LCM (Least Common Multiple)** maana jata hai. Kyun? Kyunki Total work ki koi actual physical unit question me nahi hoti. Agar hum LCM lenge to calculation me fractions nahi aayenge, sab kuch pure integers me solve hoga.
- **Efficiency (Work per Day):**
  Efficiency = (Total Work (in units) / Time Taken (in days))
- **Time Taken:**
  Time = (Total Work / Combined Efficiency)
- **Negative Work (Pipes & Cisterns):**
  - Inlet Pipe (Filling Pipe) ka work **Positive (+)** hota hai.
  - Outlet Pipe / Leakage (Emptying Pipe) ka work **Negative (-)** hota hai.
  - Agar Pipe A tank ko 10 ghante me bharta hai aur Pipe B 15 ghante me khali karta hai, to net efficiency: E_net = EA - EB.

### Men, Days, Hours Formula (MDH Masala Trick)
Jab multi-person work ho:
(M1 * D1 * H1 * E1 / W1) = (M2 * D2 * H2 * E2 / W2)
Jahan:
- M = Number of workers
- D = Number of days
- H = Hours per day
- E = Efficiency factor
- W = Work done (or wages/money earned)

### LCM and HCF Core Rules
1. **Product Rule:** LCM(a, b) * HCF(a, b) = a * b (Applicable for two numbers only).
2. **Fractions Rule:**
   - LCM of Fractions = (LCM of Numerators / HCF of Denominators)
   - HCF of Fractions = (HCF of Numerators / LCM of Denominators)
3. **Remainder Patterns:**
   - Smallest number which when divided by x, y, z leaves remainder R in each case: LCM(x, y, z) * k + R.
   - Smallest number which leaves remainders r1, r2, r3 when divided by x, y, z respectively where (x - r1) = (y - r2) = (z - r3) = d: Answer is LCM(x, y, z) - d.

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Basic Time & Work)
**Problem Statement:**
A can complete a piece of work in 10 days and B can complete the same work in 20 days. In how many days will both working together complete the whole work?

**Intuition & Approach:**
Fraction method (1/10 + 1/20) se bachna hai. Dono days ka LCM lo aur efficiency nikal kar divide kar do.

**Step-by-Step Solution:**
1. LCM(10, 20) = 20 units => Total Work = 20 units.
2. A's efficiency = 20 / 10 = 2 units/day.
3. B's efficiency = 20 / 20 = 1 unit/day.
4. (A + B) combined efficiency = 2 + 1 = 3 units/day.
5. Total Days required = (Total Work / Combined Efficiency) = (20 / 3) = 6(2 / 3) days.

**Final Answer:** 6(2 / 3) days (or 6.67 days).

---

### Question 2 (Leaving Work in Between)
**Problem Statement:**
A can complete a work in 12 days and B can complete it in 18 days. They started working together, but A left the work 2 days before completion. Find the total time taken to complete the work.

**Intuition & Approach (Sir's Shortcut Trick):**
Jab koi insan kaam khatam hone se pehle chhod kar jata hai, to use bolo: *"Bhai mat ja, ruk ja!"* Aur usse 2 din ka extra kaam karwa lo, fir Total Work me add kardo! Dono ko pura time sath kaam karwao.

**Step-by-Step Solution:**
1. Total Work = LCM(12, 18) = 36 units.
2. Efficiency:
   - EA = 36 / 12 = 3 units/day.
   - EB = 36 / 18 = 2 units/day.
   - Combined (A + B) = 3 + 2 = 5 units/day.
3. Shortcut: A left 2 days before completion. A's 2 days work = 3 * 2 = 6 units.
4. New Virtual Total Work = 36 + 6 = 42 units.
5. Total Time = (42 / 5) = 8.4 days (or 8(2 / 5) days).

**Final Answer:** 8.4 days.

---

### Question 3 (Alternate Days Working)
**Problem Statement:**
A and B can do a piece of work in 15 days and 20 days respectively. If they work on alternate days starting with A, in how many days will the work be finished?

**Intuition & Approach:**
Alternate days me 2-day cycle banate hain. Har cycle me kitna kaam hua, fir target work ke paas pahuncho.

**Step-by-Step Solution:**
1. Total Work = LCM(15, 20) = 60 units.
2. EA = 60 / 15 = 4 units/day.
3. EB = 60 / 20 = 3 units/day.
4. Day 1: A does 4 units. Day 2: B does 3 units.
   - In 2 days (one cycle), work done = 4 + 3 = 7 units.
5. Multiply cycle by 8:
   - In 2 * 8 = 16 days, work done = 7 * 8 = 56 units.
6. Remaining work = 60 - 56 = 4 units.
7. On 17th day, it's A's turn. A's capacity = 4 units/day.
   - Time taken for remaining work = 4 / 4 = 1 day.
8. Total Time = 16 + 1 = 17 days.

**Final Answer:** 17 days.

---

### Question 4 (Efficiency Ratio & Wages)
**Problem Statement:**
A is twice as efficient as B. Together they can finish a task in 14 days. In how many days can A alone finish the task? Also if total wages are Rs. 4200, what is A's share?

**Step-by-Step Solution:**
1. Efficiency ratio: EA : EB = 2 : 1.
2. Combined efficiency = 2 + 1 = 3 units/day.
3. Total Work = Efficiency * Time = 3 * 14 = 42 units.
4. Time taken by A alone = (42 / 2) = 21 days.
5. Wages share depends on efficiency / work done:
   - A's share = (2 / 3) * 4200 = 2800 Rs.

**Final Answer:** Time = 21 days, A's share = Rs. 2800.

---

### Question 5 (Pipes & Cisterns with Leak)
**Problem Statement:**
Pipe A can fill a tank in 6 hours, and Pipe B can fill it in 8 hours. A drain pipe C can empty the full tank in 12 hours. If all three pipes are opened together, how long will it take to fill the tank?

**Step-by-Step Solution:**
1. Total capacity of tank = LCM(6, 8, 12) = 24 units.
2. Efficiencies:
   - EA = +24 / 6 = +4 units/hr
   - EB = +24 / 8 = +3 units/hr
   - EC = -24 / 12 = -2 units/hr (leakage is negative)
3. Combined net efficiency = 4 + 3 - 2 = 5 units/hr.
4. Total Time = (24 / 5) = 4.8 hours = 4 hours 48 minutes.

**Final Answer:** 4 hours 48 minutes.

---

### Question 6 (Pipes Opened Sequentially)
**Problem Statement:**
Two pipes A and B can fill a cistern in 15 mins and 20 mins respectively. Both pipes are opened together. But after 4 minutes, pipe A is turned off. How much more time will pipe B take to fill the rest of the cistern?

**Step-by-Step Solution:**
1. Total capacity = LCM(15, 20) = 60 units.
2. EA = 60 / 15 = 4 units/min; EB = 60 / 20 = 3 units/min.
3. In first 4 minutes, both A and B work together:
   - Work in 4 mins = (4 + 3) * 4 = 7 * 4 = 28 units.
4. Remaining work = 60 - 28 = 32 units.
5. Time taken by B alone to finish remaining work:
   - Time = (32 / 3) = 10(2 / 3) mins = 10 mins 40 seconds.

**Final Answer:** 10 minutes 40 seconds.

---

### Question 7 (LCM & HCF Problem 1)
**Problem Statement:**
Find the greatest number which on dividing 1657 and 2037 leaves remainders 6 and 5 respectively.

**Intuition & Approach:**
Greatest number divide karne wala matlab **HCF** nikalna hai. Remainder ko pehle numbers se subtract karo, fir bache hue numbers ka HCF lo.

**Step-by-Step Solution:**
1. Number 1 = 1657 - 6 = 1651.
2. Number 2 = 2037 - 5 = 2032.
3. We need HCF(1651, 2032).
4. By Euclid's Division / Difference method:
   - Difference = 2032 - 1651 = 381.
   - Factors of 381 = 3 * 127.
   - 1651 is not divisible by 3 (sum of digits 1+6+5+1 = 13).
   - Check 127: 1651 / 127 = 13, and 2032 / 127 = 16. Both divisible!
5. HCF = 127.

**Final Answer:** 127.

---

### Question 8 (LCM of Bells / Traffic Lights)
**Problem Statement:**
Four bells ring at intervals of 6, 8, 12 and 18 seconds respectively. If they all toll together at 12:00 noon, how many times will they toll together in the next 1 hour?

**Step-by-Step Solution:**
1. Calculate LCM(6, 8, 12, 18):
   - Prime factorizations: 6 = 2 * 3, 8 = 2^3, 12 = 2^2 * 3, 18 = 2 * 3^2.
   - LCM = 2^3 * 3^2 = 8 * 9 = 72 seconds.
2. The bells ring together every 72 seconds.
3. Total seconds in 1 hour = 3600 seconds.
4. Number of times they toll together = floor(3600 / 72) = 50 times (excluding initial ring at 12:00).

**Final Answer:** 50 times.

---

## 3. Quick Revision & Interview Tips
- **Hinglish Summary:** Time & Work me kabhi fraction 1/x mat lagao, seedha LCM maano Total Work. Jab koi work chhod ke jaye pehle: uska utne din ka work total me add karke combined divide karo.
- **Pipes:** Leakage = Negative efficiency.
- **Interview Rule:** In two-number LCM-HCF, product of numbers = product of LCM and HCF.
