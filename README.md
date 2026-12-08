# 🌐 Browser Back / Forward Simulation using Two Stacks

**DSA Mini Project | B.Tech in Computer Science and Engineering**
**Budge Budge Institute of Technology (BBIT)**

---

## 👤 Project Details

| | |
|---|---|
| **Name** | Bitan Chowdhury |
| **University Roll No.** | 27600125077 |
| **Semester / Section** | 3rd Sem / CSE-B |
| **Department** | Computer Science and Engineering |
| **Subject** | Data Structures and Algorithms (DSA) |
| **Under the guidance of** | Prof. Nivedita Das |
| **Academic Session** | 2026-2027 |
| **Language Used** | C++ |

---

## 📑 Table of Contents

1. [About the Project](#-about-the-project)
2. [Problem Statement](#-problem-statement)
3. [Objectives](#-objectives)
4. [Features](#-features)
5. [Data Structure Used](#-data-structure-used)
6. [How It Works](#-how-it-works)
7. [Algorithm](#-algorithm)
8. [Dry Run Example](#-dry-run-example)
9. [Project Structure](#-project-structure)
10. [How to Run](#-how-to-run)
11. [Sample Output](#-sample-output)
12. [Time and Space Complexity](#-time-and-space-complexity)
13. [Applications](#-applications)
14. [Limitations](#-limitations)
15. [Future Scope](#-future-scope)
16. [Conclusion](#-conclusion)

---

## 📖 About the Project

Every web browser has **Back** and **Forward** buttons that let us move through the pages we have already visited. This project simulates that behaviour in C++ using the **Stack** data structure.

Two stacks are used. One stores the pages we can go **back** to, and the other stores the pages we can go **forward** to. A variable keeps track of the page that is currently open.

---

## ❓ Problem Statement

> Use two stacks to simulate visiting pages and going back or forward, just like a web browser.

---

## 🎯 Objectives

- To understand the stack data structure and its `push`, `pop`, `top` and `empty` operations.
- To simulate browser Back and Forward navigation using two stacks.
- To implement the idea in C++ using the Standard Template Library (STL).
- To analyse the time and space complexity of the solution.

---

## ✨ Features

- ✅ Visit a new web page
- ✅ Go back to the previous page
- ✅ Go forward to the next page
- ✅ Show the current page
- ✅ Handles the empty-stack case (shows a message when Back or Forward is not possible)
- ✅ Clears forward history when a new page is visited, just like a real browser
- ✅ Simple menu-driven interface

---

## 📚 Data Structure Used

### Stack
A stack is a linear data structure that follows the **LIFO (Last In, First Out)** principle: the element inserted last is removed first.

| Operation | Description | Time |
|---|---|---|
| `push(x)` | Insert element `x` on top | O(1) |
| `pop()` | Remove the top element | O(1) |
| `top()` | Return the top element | O(1) |
| `empty()` | Check if the stack is empty | O(1) |

Browser history works in the same way: the most recently visited page is the first one restored when we press Back. That is why a stack is the natural choice.

---

## ⚙️ How It Works

The program keeps three things:

| Item | Purpose |
|---|---|
| `backStack` | Pages visited **before** the current page. Its top is the page opened by Back. |
| `forwardStack` | Pages we moved away from using Back. Its top is the page opened by Forward. |
| `current` | The page that is open right now. |

**Rules:**

- **Visit(url):** push `current` onto `backStack`, set `current = url`, and clear `forwardStack`.
- **Back:** if `backStack` is empty, show an error. Otherwise push `current` onto `forwardStack`, then pop the top of `backStack` into `current`.
- **Forward:** if `forwardStack` is empty, show an error. Otherwise push `current` onto `backStack`, then pop the top of `forwardStack` into `current`.

---

## 🧮 Algorithm

### Visit(url)
```
1. push(backStack, current)
2. current = url
3. clear forwardStack
4. print "Visited: current"
```

### Back()
```
1. if backStack is empty:
       print "Cannot go back" and return
2. push(forwardStack, current)
3. current = top(backStack)
4. pop(backStack)
5. print "Back to: current"
```

### Forward()
```
1. if forwardStack is empty:
       print "Cannot go forward" and return
2. push(backStack, current)
3. current = top(forwardStack)
4. pop(forwardStack)
5. print "Forward to: current"
```

---

## 🔍 Dry Run Example

The browser starts at `home.com`. The rightmost item in each stack is the top.

| Action | backStack | Current | forwardStack |
|---|---|---|---|
| Start | [ ] | home.com | [ ] |
| Visit google.com | [home.com] | google.com | [ ] |
| Visit youtube.com | [home.com, google.com] | youtube.com | [ ] |
| Visit github.com | [home.com, google.com, youtube.com] | github.com | [ ] |
| Back | [home.com, google.com] | youtube.com | [github.com] |
| Back | [home.com] | google.com | [github.com, youtube.com] |
| Forward | [home.com, google.com] | youtube.com | [github.com] |
| Visit wikipedia.org | [home.com, google.com, youtube.com] | wikipedia.org | [ ] (cleared) |
| Forward | unchanged | wikipedia.org | [ ] (not possible) |

---

## 📁 Project Structure

```
browser-back-forward-two-stacks/
│
├── browser.cpp      # C++ source code
├── README.md        # Project documentation
└── Report.pdf       # Full project report
```

---

## ▶️ How to Run

**Requirements:** a C++ compiler such as `g++` (GCC).

**1. Clone the repository**
```bash
git clone https://github.com/<your-username>/browser-back-forward-two-stacks.git
cd browser-back-forward-two-stacks
```

**2. Compile**
```bash
g++ browser.cpp -o browser
```

**3. Run**
```bash
./browser          # Linux / macOS
browser.exe        # Windows
```

**Menu options:**

| Choice | Action |
|---|---|
| 1 | Visit a new page (enter a URL) |
| 2 | Go Back |
| 3 | Go Forward |
| 4 | Show current page |
| 0 | Exit |

> No setup? You can also paste `browser.cpp` into an online compiler such as [OnlineGDB](https://www.onlinegdb.com/online_c++_compiler) and run it there.

---

## 🖥️ Sample Output

Results of a sample run (menu text omitted for readability):

```
Visit google.com       ->  Visited: google.com
Visit youtube.com      ->  Visited: youtube.com
Visit github.com       ->  Visited: github.com
Back                   ->  Back to: youtube.com
Back                   ->  Back to: google.com
Forward                ->  Forward to: youtube.com
Visit wikipedia.org    ->  Visited: wikipedia.org
Forward                ->  Cannot go forward. No next page.
Back                   ->  Back to: youtube.com
Back                   ->  Back to: google.com
Back                   ->  Back to: home.com
Back                   ->  Cannot go back. No previous page.
Current page           ->  Current page: home.com
```

---

## ⏱️ Time and Space Complexity

| Operation | Time Complexity | Reason |
|---|---|---|
| Visit | O(k) | `push` is O(1); clearing the forward stack costs O(k), where k is its size |
| Back | O(1) | one push and one pop |
| Forward | O(1) | one push and one pop |
| Show current | O(1) | only reads a variable |

**Space Complexity:** O(n), where n is the total number of pages stored in both stacks.

Clearing the forward stack is amortised O(1), because each page is pushed once and can be removed only once.

---

## 🌍 Applications

- Back and Forward navigation in web browsers
- Undo and Redo in text editors and graphics software (the same two-stack idea)
- Navigation history in file explorers and mobile apps

---

## ⚠️ Limitations

- History is stored only in memory, so it is lost when the program ends.
- There is no limit on history size (a real browser caps it).
- URLs are plain strings and are not checked for validity.

---

## 🚀 Future Scope

- Save and load history from a file
- Set a maximum history size
- Add a history list to view all visited pages
- Add a simple graphical interface
- Validate URLs before visiting

---

## ✅ Conclusion

This project shows how two stacks can simulate the Back and Forward buttons of a browser. The LIFO property of the stack makes sure the most recently visited page is always restored first. The solution is simple, efficient and easy to extend, and it shows how a basic data structure solves a real-world problem.
