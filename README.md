# Industrial Programming Lab

> A structured collection of programming implementations focused on problem solving, data structures, systems programming, Java development, object-oriented design, networking, multithreading, and low-level design.

This repository contains practical implementations developed to strengthen core programming and software engineering fundamentals. The codebase spans foundational algorithmic logic, low-level memory control, concurrent systems, and object-oriented system design.

---

## Technical Focus

The implementations in this repository cover:

- Programming Fundamentals & Algorithmic Logic
- Logic Building & Decision Structures
- Arrays & Matrices
- String Processing & Parsing
- Bit Manipulation & Binary Arithmetic
- Dynamic Memory Management & Pointer Mechanics
- Structures, Unions & Generic Programming
- Recursion & Call-Stack Analysis
- Ground-Up Data Structure Implementation
- Searching & Sorting Algorithms
- Core Java & Runtime Architecture
- Java Collections Framework
- File I/O & System-Level Programming
- Network Programming & Socket Communication
- Multithreading & Concurrency Control
- Object-Oriented Analysis & Design (OOAD)
- Design Patterns & Low-Level Design (LLD)

---

## Languages

- **C**
- **C++**
- **Java**
- **JavaScript**

---

## Engineering Areas

### Systems Programming
- Dynamic memory management (`malloc`, `calloc`, `realloc`, `free`)
- Pointer arithmetic, double pointers, and memory layout inspection
- File handling, binary streams, and serialization
- Low-level programming and bit manipulation
- System utilities and virtual file system concepts

### Java Development
- Core Java fundamentals (OOP, access modifiers, constructors, interfaces, abstract classes)
- Java Collections Framework (Lists, Sets, Maps, Queues, Iterators, Comparators)
- Robust exception handling architecture
- Multithreading, thread synchronization, and intrinsic locks
- Network socket programming (TCP/UDP client-server communication)

### Software Design
- Encapsulation, Abstraction, Inheritance, and Polymorphism
- Composition over inheritance
- SOLID principles and responsibility-driven design
- Creational, Structural, and Behavioral Design Patterns (GoF)
- Low-Level Design (LLD) modeling and domain decomposition

---

## Repository Structure

The repository enforces a **Concept-First Architecture**: implementations are classified primarily by their underlying computer science concept rather than programming language. Multi-language implementations of the same topic live together under each conceptual module, organized into language subfolders (`c/`, `cpp/`, `java/`, `js/`) created on demand as exercises are added:

```text
industrial-programming-lab/
├── 01-logic-building/                    # Decision making, iterative control, mathematical logic
│   ├── c/                                # C implementations (268 programs + Header.h)
│   ├── java/                             # Java implementations (45 programs)
│   └── js/                               # JavaScript implementations (27 programs)
├── 02-arrays-and-matrices/               # Array operations, traversals, matrix manipulation
│   ├── c/                                # C implementations (40 programs)
│   ├── cpp/                              # C++ implementations (2 programs)
│   ├── java/                             # Java implementations (12 programs)
│   └── js/                               # JavaScript implementations (4 programs)
├── 03-strings/                           # Character arrays, string algorithms, parsing, tokenization
│   └── c/                                # C implementations (61 programs)
├── 04-bit-manipulation/                  # Bitwise operations, bit masks, binary arithmetic
│   └── c/                                # C implementations (12 programs)
├── 05-memory-management/                 # Pointers, dynamic memory allocation, memory layouts
│   ├── c/                                # C implementations (21 programs)
│   └── cpp/                              # C++ implementations (13 programs)
├── 06-structures-and-generic-programming/# C structs, unions, function pointers, C++ templates
│   ├── c/                                # C implementations (1 program)
│   └── cpp/                              # C++ implementations (24 programs)
├── 07-recursion/                         # Recursive algorithms, call-stack mechanics, backtracking
│   └── c/                                # C implementations (21 programs)
├── 08-data-structure-implementation/     # Linked lists, stacks, queues, trees, custom data structures
│   ├── c/                                # C implementations (44 programs)
│   └── cpp/                              # C++ implementations (11 programs)
├── 09-searching-and-sorting/             # Linear/binary search, sorting algorithm implementations
│   └── c/                                # C implementations (9 programs)
├── 10-core-java/                         # Core Java language features, console I/O, runtime architecture
│   └── java/                             # Java implementations (4 programs)
├── 11-java-collections/                  # Lists, sets, maps, queues, iterators, comparators
│   └── java/                             # Java implementations (42 programs)
├── 12-file-and-system-programming/       # File streams, binary I/O, serialization, system utilities
├── 13-network-programming/               # Socket programming, TCP/UDP client-server communication
├── 14-multithreading/                    # Threads, synchronization, locks, concurrency utilities
├── 15-object-oriented-design/            # OOAD, method chaining, class responsibility modeling
├── 16-design-patterns-and-lld/           # Design patterns, system modeling, low-level design
├── daily-inbox/                          # Staging inbox for daily programming exercises
├── AGENTS.md -> GEMINI.md
├── GEMINI.md
├── PROGRESS.md
├── README.md
└── ROADMAP.md
```

---

## Featured Technical Work

Key implementation areas explored in this repository include:

- **Custom Data Structure Implementations**: Hand-crafted implementations of linked lists, stacks, queues, and tree structures without relying on standard library abstractions.
- **Low-Level Memory Management**: Manual memory allocation, pointer mechanics, and resource lifecycle management in C.
- **Concurrent & Networked Systems**: Thread synchronization, critical section management, race condition prevention, and socket-based TCP client-server architectures.
- **Object-Oriented & Low-Level Design**: Modular class modeling, SOLID-compliant abstractions, and standard Gang of Four (GoF) design patterns applied to software components.

*Note: Standalone software projects (such as Custom Virtual File System and Parking Lot Automation System) are maintained in separate repositories and will be referenced directly as their repositories are published.*

---

## Approach

The repository follows a systematic progression:

$$\text{Fundamentals} \longrightarrow \text{Implementation} \longrightarrow \text{Data Structures} \longrightarrow \text{Systems Programming} \longrightarrow \text{Java} \longrightarrow \text{Concurrency \& Networking} \longrightarrow \text{OOP Design} \longrightarrow \text{Design Patterns \& LLD}$$

The emphasis is on writing implementations from first principles, understanding underlying system and memory mechanics, and gradually transitioning from procedural problem-solving toward scalable software architecture and low-level design.

---

## Progress & Roadmap

The repository is continuously expanded as new concepts and implementations are completed.

- [Progress Tracker](PROGRESS.md) — Detailed overview of completed implementations per module.
- [Learning Roadmap](ROADMAP.md) — Complete 16-phase milestone roadmap.
