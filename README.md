# 📐 Math & Financial Tools (C++)

A collection of C++ command-line applications designed to solve mathematical proportions, calculate percentages, and determine discounts.

## 👨‍💻 About Me
Hi! I'm a **12-year-old aspiring Software Engineer**. I am currently learning C++ and building simple yet functional projects to practice my coding logic, mathematical problem solving, and program structure.

## ✨ Features

### 1. Proportion Calculator (`proporzioni.cpp`)
- **Solve Single Unknown:** Calculates the missing term ($x$) in a standard proportion ($a : b = c : d$).
- **Solve Double Unknowns:**
  - Continuous proportions ($a : x = x : b$).
  - Proportions involving Sums ($x + y = S$) or Differences ($x - y = D$).
- **Verify Proportions:** Checks if four given numbers satisfy the fundamental property of proportions ($a \times d = b \times c$).

### 2. Percentage & Discount Calculator (`percentuali.cpp`)
- **Percentage Calculator:** Find any missing parameter:
  - Percentage rate ($rate = \frac{part \times 100}{total}$)
  - Total value ($total = \frac{part \times 100}{rate}$)
  - Calculated part ($part = \frac{rate \times total}{100}$)
- **Discount Calculator:** Calculate commercial discount values:
  - Discount rate percentage
  - Total discount amount in currency
  - Original list price before discount
- **Robust Error Handling:** Features division-by-zero protection, invalid input handling, and continuous interactive execution loops.

## 🚀 How to Run

### Compile the Programs

Using any standard C++ compiler (like `g++`):

* **Proportion Calculator:**
  ```bash
  g++ -o proporzioni proporzioni.cpp
* **Percentage & Discount Calculator:** *
 '''bash
  *g++ -o percentuali percentuali.cpp*
