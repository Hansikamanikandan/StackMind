# 💧 StackMind
### A World of Data, One Layer at a Time.

<p align="center">
  <i>"Every new entry rises to the top. Every removal begins there."</i>
</p>

---

## 🌊 The Idea Behind StackMind

Imagine a water tank being filled layer by layer.

The newest layer of water sits above the previous ones. When water is removed from the top, the most recently added layer goes first.

This simple idea introduces one of the most important concepts in Data Structures:

**LIFO — Last In, First Out.**

StackMind is my hands-on exploration of this principle using C++. Instead of simply memorizing operations, I wanted to understand how a Stack behaves, how its top position changes, and how each operation affects the structure.

## ⚡ Inside the Stack

The project explores these fundamental functionalities:

| Functionality | What it does |
|---|---|
| Push | Adds a new element to the top |
| Pop | Removes the topmost element |
| Peek / Top | Retrieves the current top element |
| isEmpty | Checks whether the Stack contains elements |
| isFull | Checks whether the Stack has reached its capacity (array implementation) |
| Display | Shows the elements stored in the Stack |

### 💧 How the Stack Flows

**PUSH — Filling the tank**

A new element is placed at the top. The top pointer moves to the newly inserted element.

**POP — Releasing the water**

The topmost element is removed, and the top pointer moves down to the previous element.

**PEEK — Checking the water level**

The topmost element is viewed without removing it.

**OVERFLOW — Tank at capacity**

An attempt to push another element into a full, fixed-capacity array Stack is rejected.

**UNDERFLOW — Nothing to release**

An attempt to pop an element from an empty Stack is rejected.

---

## 🌍 Where Does Stack Exist in the Real World?

Stacks are not just classroom concepts. They are fundamental to how software works.

### 01. Function Calls & Recursion
When a function calls another function, the program uses a call stack to manage execution information. When a function finishes, its stack frame is removed.

### 02. Undo & Redo Systems
Text editors use stack-like mechanisms to remember previous actions. Undo reverses the most recent action, while redo can restore an undone action.

### 03. Browser Navigation
Browsing history can use stack-like behavior to move backward and forward through previously visited pages.

### 04. Expression Evaluation
Compilers and calculators use stacks in processing expressions, evaluating operators, and checking balanced parentheses.

### 05. Backtracking
Algorithms such as Depth-First Search use stack-based exploration to keep track of paths and return to previous decisions.

---

## 🧠 What This Project Taught Me

This project helped me move beyond the definition of LIFO and understand its actual implementation.

Through this implementation, I explored:

- How a Stack stores and manages elements.
- How the TOP variable controls insertion and deletion.
- How array indexing works during Stack operations.
- How to handle overflow and underflow conditions.
- How to translate a real-world concept into a logical programming structure.
- How to understand the relationship between data structures and real software applications.

**My biggest takeaway:** A data structure isn't just a collection of values. It is a way of controlling how information behaves.

---

## 🛠️ Technology & Concepts

| Category | Details |
|---|---|
| Programming Language | C++ |
| Data Structure | Stack |
| Principle | LIFO |
| Implementation | Array-based Stack (if applicable to this version) |
| Core Concepts | Arrays, Functions, Classes, Memory Management |
| Interface | Console-based application |

## 🗺️ My DSA Journey

Every data structure adds another layer to my understanding.

- [x] List ADT
- [x] Linked List
- [x] Stack
- [ ] Queue
- [ ] Trees
- [ ] Graphs
- [ ] Searching & Sorting
- [ ] Advanced Problem Solving

*This isn't a race to complete topics. It's a journey to understand them.*

---

## 💭 A Note from My Learning Journey

I used to think Data Structures were simply topics to study, operations to memorize, and programs to complete.

But the more I explore, the more I realize that every data structure has a story behind it.

A Stack taught me that sometimes the latest thing matters first. It showed me how a simple rule can power complex software systems.

I'm not aiming to just write code that works. I'm aiming to understand the logic that makes it work.

**One concept. Multiple connections. Endless possibilities.**

---

<p align="center">
  <b>💧 KEEP LEARNING. KEEP BUILDING. KEEP GROWING.</b>
  <br/>
  <i>Every layer brings me closer to becoming a better problem solver.</i>
</p>

---

## 👩‍💻 Author

**Hansika B. M.**

Computer Science & Engineering Student | Aspiring Software Developer

Learning Data Structures and Algorithms, exploring software development, and building one concept at a time.

<p align="center">
  <b>Made with curiosity, logic, and a little love for DSA. 💗</b>
</p>
