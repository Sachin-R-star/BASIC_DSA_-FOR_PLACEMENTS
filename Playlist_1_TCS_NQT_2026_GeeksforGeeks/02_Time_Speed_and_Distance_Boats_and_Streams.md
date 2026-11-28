# TCS NQT 2026 | Aptitude 02: Time Speed & Distance, Boat & Stream
**Channel:** GeeksforGeeks
**Instructor:** Himanshu Sharma
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=mLHtKPEXss8)

---

## 1. Concept Foundation (Hinglish Explanation)

### Core Formulas & Unit Conversions
Bhai TSD (Time, Speed, Distance) ka ek hi basic rule hai:
Distance = Speed * Time
Lekin interview aur TCS NQT exam me 90% bacche unit conversion me galti karte hain:
- km/hr se m/s me convert karne ke liye: multiply by (5 / 18).
- m/s se km/hr me convert karne ke liye: multiply by (18 / 5).
- *Yaad rakhne ki trick:* Chhote unit ( ext{m/s}) me jana hai to chhota number upar (5/18), bade unit ( ext{km/hr}) me jana hai to bada number upar (18/5).

### Average Speed Concepts
- **Case 1: When Distances are Equal (D1 = D2 = D)**
  Agar koi distance D speed u se cover karta hai aur wahi distance speed v se wapas aata hai:
  Average Speed = (2uv / u + v)
- **Case 2: When Three Equal Distances at speeds u, v, w**
  Average Speed = (3uvw / uv + vw + wu)
- **Case 3: General Formula**
  Average Speed = (Total Distance / Total Time)

### Relative Speed
- **Same Direction (Chasing / Overtakin+g):**
  Relative Speed = |S1 - S2|
- **Opposite Direction (Towards each other):**
  Relative Speed = S1 + S2

### Trains Concepts
- Jab train kisi **Pole / Man / Tree** ko cross karti hai:
  Distance covered = Length of Train (LT)
- Jab train kisi **Platform / Bridge / Tunnel / Another Train** ko cross karti hai:
  Distance covered = L_Train + L_Platform

### Boats & Streams Concepts
- Let speed of Boat in still water = u km/hr.
- Speed of Stream / Current / Water = v km/hr.
- **Downstream Speed (Ds):** Along the water flow => Ds = u + v.
- **Upstream Speed (Us):** Against the water flow => Us = u - v.
- **Inverse relations:**
  u = (Ds + Us / 2), v = (Ds - Us / 2)

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Unit Conversion & Basic TSD)
**Problem Statement:**
A car travels at a speed of 72 km/hr. How much distance (in meters) will it cover in 25 seconds?

**Step-by-Step Solution:**
1. Speed in m/s = 72 * (5 / 18) = 4 * 5 = 20 m/s.
2. Distance = Speed * Time = 20 m/s * 25 s = 500 meters.

**Final Answer:** 500 meters.

---

### Question 2 (Average Speed - Equal Distance)
**Problem Statement:**
A person goes from town A to town B at a speed of 60 km/hr and returns from town B to town A at a speed of 40 km/hr. Find his average speed for the entire journey.

**Common Mistake:** (60 + 40 / 2) = 50 km/hr is WRONG! Because time spent at slower speed is higher.

**Step-by-Step Solution:**
1. Apply equal distance harmonic mean formula:
   Average Speed = (2 * 60 * 40 / 60 + 40) = (4800 / 100) = 48 km/hr

**Final Answer:** 48 km/hr.

---

### Question 3 (Train Crossing a Platform)
**Problem Statement:**
A train 240 m long passes a pole in 24 seconds. How long will it take to pass a platform 650 m long?

**Step-by-Step Solution:**
1. Speed of train = (Length of train / Time to cross pole) = (240 / 24) = 10 m/s.
2. To cross platform, total distance = Length of train + Length of platform = 240 + 650 = 890 m.
3. Time taken = (Total Distance / Speed) = (890 / 10) = 89 seconds.

**Final Answer:** 89 seconds (or 1 min 29 sec).

---

### Question 4 (Two Trains Moving in Opposite Directions)
**Problem Statement:**
Two trains of lengths 140 m and 160 m are running in opposite directions on parallel tracks at speeds of 40 km/hr and 32 km/hr respectively. In what time will they cross each other completely?

**Step-by-Step Solution:**
1. Total Distance = 140 + 160 = 300 meters.
2. Relative Speed (Opposite direction) = 40 + 32 = 72 km/hr.
3. Convert to m/s: 72 * (5 / 18) = 20 m/s.
4. Time = (Total Distance / Relative Speed) = (300 / 20) = 15 seconds.

**Final Answer:** 15 seconds.

---

### Question 5 (Late and Early Concept - Ratio / Shortcut)
**Problem Statement:**
Walking at (3 / 4) of his normal speed, a person reaches his office 20 minutes late. Find his usual time to reach the office.

**Intuition & Shortcut Trick:**
Since Distance is constant, Speed and Time are inversely proportional (S 1/T).
- Normal speed = 4, New speed = 3.
- Time ratio = 3 : 4.
- Difference in time = 4 - 3 = 1 unit.
- Given difference = 20 minutes => 1 unit = 20 minutes.
- Usual time = 3 units = 3 * 20 = 60 minutes (1 hour).

**Final Answer:** 60 minutes (1 hour).

---

### Question 6 (Boats & Streams - Still Water & Current)
**Problem Statement:**
A boat covers 36 km downstream in 3 hours and 24 km upstream in 4 hours. Find the speed of the boat in still water and the speed of the stream.

**Step-by-Step Solution:**
1. Downstream Speed Ds = (36 / 3) = 12 km/hr.
2. Upstream Speed Us = (24 / 4) = 6 km/hr.
3. Speed of Boat u = (Ds + Us / 2) = (12 + 6 / 2) = 9 km/hr.
4. Speed of Stream v = (Ds - Us / 2) = (12 - 6 / 2) = 3 km/hr.

**Final Answer:** Speed of boat = 9 km/hr, Speed of stream = 3 km/hr.

---

### Question 7 (Boats & Streams - Round Trip Time)
**Problem Statement:**
The speed of a motorboat in still water is 15 km/hr. The stream runs at 3 km/hr. The boat goes 36 km downstream and returns back. What is the total time taken for the entire trip?

**Step-by-Step Solution:**
1. Ds = 15 + 3 = 18 km/hr.
2. Us = 15 - 3 = 12 km/hr.
3. Time Downstream Td = (36 / 18) = 2 hours.
4. Time Upstream Tu = (36 / 12) = 3 hours.
5. Total Time = 2 + 3 = 5 hours.

**Final Answer:** 5 hours.

---

## 3. Quick Revision & Interview Tips
- Distance constant => S1/S2 = T2/T1.
- Time constant => S1/S2 = D1/D2.
- Average speed for equal distance is harmonic mean (2uv / u+v), never arithmetic mean.
- In Boats & Streams, downstream speed is ALWAYS greater than upstream speed. If your Us > Ds, you made an algebraic sign error.
