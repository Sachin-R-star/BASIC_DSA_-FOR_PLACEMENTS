# TCS NQT 2026 | Aptitude 08: Mensuration 2D & 3D
**Channel:** GeeksforGeeks
**Instructor:** Himanshu Sharma
**Video Link:** [Watch on YouTube](https://www.youtube.com/watch?v=xX0UmPDUmGM)

---

## 1. Concept Foundation (Hinglish Explanation)

### Mensuration 2D Formulas
- **Circle:** Area = pi r^2, Perimeter = 2pi r.
- **Sector of Circle:** Area = (theta / 360^°) * pi r^2, Arc length = (theta / 360^°) * 2pi r.
- **Equilateral Triangle:** Area = {sqrt(3)}{4} a^2, Height = {sqrt(3)}{2} a.
- **Trapezium:** Area = (1 / 2) * (sum of parallel sides) * height = (1 / 2)(a + b)h.
- **Rhombus:** Area = (1 / 2) d1 d2, Side = sqrt((d1/2)^2 + (d2/2)^2).

### Mensuration 3D Formulas
- **Cylinder:**
  - Curved Surface Area (CSA) = 2pi r h
  - Total Surface Area (TSA) = 2pi r (r + h)
  - Volume = pi r^2 h
- **Cone:**
  - Slant height l = sqrt(r^2 + h^2)
  - CSA = pi r l
  - TSA = pi r (l + r)
  - Volume = (1 / 3)pi r^2 h
- **Sphere & Hemisphere:**
  - Sphere Volume = (4 / 3)pi r^3, Surface Area = 4pi r^2
  - Hemisphere Volume = (2 / 3)pi r^3, CSA = 2pi r^2, TSA = 3pi r^2

### The pi = 22/7 Divisibility Hack (TCS Pro Trick)
Bhai TCS NQT me agar option me calculation lambi lag rahi ho, to yaad rakho: pi = (22 / 7) = (2 * 11 / 7).
Iska matlab formula me pi hai to **Answer 11 se divisible hona chahiye!** (Jab tak options me point me approximation na ho). Options ko seedha divisibility of 11 se check karo!

---

## 2. All Questions & Step-by-Step Solutions (From Video)

### Question 1 (Melting & Recasting 3D Solids)
**Problem Statement:**
A metallic sphere of radius 6 cm is melted and recast into the shape of a cylinder of radius 8 cm. Find the height of the cylinder.

**Step-by-Step Solution:**
1. Melting/Recasting rule: Volume remains constant.
   Volume of Sphere = Volume of Cylinder
   (4 / 3) pi Rs^3 = pi Rc^2 h
2. Cancel pi from both sides:
   (4 / 3) * 6^3 = 8^2 * h
   (4 / 3) * 216 = 64 * h
   4 * 72 = 64 * h => 288 = 64 h
3. h = (288 / 64) = 4.5 cm.

**Final Answer:** 4.5 cm.

---

### Question 2 (Path Around a Rectangular Field)
**Problem Statement:**
A rectangular grass plot 110 m by 65 m has a gravel path 2.5 m wide all around it on the outside. Find the area of the path and the cost of gravelling it at 80 paise per sq. metre.

**Step-by-Step Solution:**
1. Inner dimensions: L = 110 m, B = 65 m => Inner Area = 110 * 65 = 7150 m^2.
2. Outer dimensions (path width w = 2.5 m added on both sides):
   - Outer Length = 110 + 2(2.5) = 115 m.
   - Outer Breadth = 65 + 2(2.5) = 70 m.
   - Outer Area = 115 * 70 = 8050 m^2.
3. Area of Path = Outer Area - Inner Area = 8050 - 7150 = 900 m^2.
4. Cost = 900 * 0.80 = 720 Rs.

**Final Answer:** Area = 900 m^2, Cost = Rs. 720.

---

### Question 3 (Cone - Slant Height and Volume)
**Problem Statement:**
The diameter of the base of a right circular cone is 12 m and its curved surface area is 188.4 sq. m. Find the volume of the cone. (Use pi = 3.14).

**Step-by-Step Solution:**
1. Radius r = 12 / 2 = 6 m.
2. CSA = pi r l = 188.4.
   3.14 * 6 * l = 188.4 => 18.84 * l = 188.4 => l = 10 m
3. Height h = sqrt(l^2 - r^2) = sqrt(10^2 - 6^2) = sqrt(100 - 36) = sqrt(64) = 8 m.
4. Volume = (1 / 3) pi r^2 h = (1 / 3) * 3.14 * 6^2 * 8 = (1 / 3) * 3.14 * 36 * 8 = 3.14 * 12 * 8 = 301.44 m^3.

**Final Answer:** 301.44 m^3.

---

## 3. Quick Revision & Interview Tips
- Recasting problems: Equate initial volume to final volume.
- Ratio of dimensions to Area/Volume: If ratio of radius of two spheres is r1 : r2, then ratio of Surface Areas is r1^2 : r2^2 and ratio of Volumes is r1^3 : r2^3.
