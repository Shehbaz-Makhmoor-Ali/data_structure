<div align="center">

# Data Structures & Algorithms in C++
### University Coursework, Lab Implementations & Algorithmic Reference Portfolio

[![Language](https://img.shields.io/badge/Language-C%2B%2B17-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)](https://isocpp.org/)
[![Compiler](https://img.shields.io/badge/Compiler-GCC%20%2F%20MinGW--w64-334155?style=for-the-badge&logo=gnu&logoColor=white)](https://gcc.gnu.org/)
[![Curriculum](https://img.shields.io/badge/Air%20University-BS%20Data%20Science-1e40af?style=for-the-badge)](https://github.com/Shehbaz-Makhmoor-Ali/data_structure)
[![License](https://img.shields.io/badge/Status-Active%20Coursework-16a34a?style=for-the-badge)](https://github.com/Shehbaz-Makhmoor-Ali/data_structure/commits/main)

<p align="center">
  <a href="#-architectural-overview">Overview</a> •
  <a href="#-asymptotic-complexity-summary">Complexity Matrix</a> •
  <a href="#-implementation-catalog">Implementation Catalog</a> •
  <a href="#-repository-architecture">Directory Structure</a> •
  <a href="#-theoretical-reference-notes">Lecture Notes</a> •
  <a href="#%EF%B8%8F-local-build--execution">Build & Run</a>
</p>

</div>

---

## 📌 Architectural Overview

This repository houses a structured collection of **C++ Data Structures & Algorithms** implemented as part of the **Bachelor of Science in Data Science** curriculum at **Air University, Islamabad**.

Rather than relying solely on abstract toy examples, each laboratory module translates foundational computer science structures—ranging from contiguous multi-dimensional arrays and pointer-based linked lists to self-balancing **AVL Trees** and **Binary Heaps**—into domain-driven engineering simulations (hospital triage systems, flight schedulers, network packet routers, e-commerce order engines, and student merit ranking).

### Key Engineering Principles
- **Manual Memory & Pointer Management:** Custom node allocations (`new` / `delete`), recursive tree destructors, and explicit pointer manipulation (`next`, `prev`, `left`, `right`).
- **Object-Oriented Encapsulation:** Modular class designs separating internal data structure invariants (such as AVL balance factors and heapify routines) from public interfaces.
- **Algorithmic Correctness:** Adherence to asymptotic time and space guarantees across search, insertion, deletion, rotation, and sorting operations.

---

## ⚡ Asymptotic Complexity Summary

A quick technical reference of the core data structures implemented across the modules in this repository:

| Data Structure | Module | Access / Peek | Search | Insertion | Deletion | Space Complexity |
| :--- | :--- | :---: | :---: | :---: | :---: | :---: |
| **Multi-Dimensional Array** | [`Lab_03`](./Lab_03) | $\Theta(1)$ | $\mathcal{O}(n)$ | $\mathcal{O}(1)$ | $\mathcal{O}(n)$ | $\mathcal{O}(n)$ |
| **Singly Linked List** | [`Lab_04`](./Lab_04) | $\mathcal{O}(n)$ | $\mathcal{O}(n)$ | $\mathcal{O}(1)$ / $\mathcal{O}(n)$ | $\mathcal{O}(n)$ | $\mathcal{O}(n)$ |
| **Doubly Linked List** | [`Lab_05`](./Lab_05_Doubly_LinkedList) | $\mathcal{O}(n)$ | $\mathcal{O}(n)$ | $\mathcal{O}(1)$ | $\mathcal{O}(1)$ / $\mathcal{O}(n)$ | $\mathcal{O}(n)$ |
| **Stack (LIFO)** | [`Lab_06`](./Lab_06_Stacks) | $\Theta(1)$ | $\mathcal{O}(n)$ | $\Theta(1)$ | $\Theta(1)$ | $\mathcal{O}(n)$ |
| **Queue / Circular / Deque** | [`Lab_07`](./Lab_07_Queue) | $\Theta(1)$ | $\mathcal{O}(n)$ | $\Theta(1)$ | $\Theta(1)$ | $\mathcal{O}(n)$ |
| **Binary Search Tree (BST)** | [`Lab_08`](./Lab_08_Tree) | $\mathcal{O}(\log n)$ | $\mathcal{O}(\log n)$ | $\mathcal{O}(\log n)$ | $\mathcal{O}(\log n)$ | $\mathcal{O}(n)$ |
| **Self-Balancing AVL Tree** | [`Lab_08`](./Lab_08_Tree) | $\Theta(\log n)$ | $\Theta(\log n)$ | $\Theta(\log n)$ | $\Theta(\log n)$ | $\mathcal{O}(n)$ |
| **Binary Heap (Max / Min)** | [`Lab_09`](./Lab_09_Heap) | $\Theta(1)$ | $\mathcal{O}(n)$ | $\mathcal{O}(\log n)$ | $\mathcal{O}(\log n)$ | $\mathcal{O}(n)$ |
| **Heap Sort** | [`Lab_09`](./Lab_09_Heap) | — | — | $\mathcal{O}(n \log n)$ | $\mathcal{O}(n \log n)$ | $\mathcal{O}(n)$ |
| **Hash Table (Linear Probing)** | [`Lab_10`](./lab_10_hashing) | $\mathcal{O}(1)$ avg | $\mathcal{O}(1)$ avg | $\mathcal{O}(1)$ avg | $\mathcal{O}(1)$ avg | $\mathcal{O}(n)$ |

---

## 🗂️ Implementation Catalog

### 1. Multi-Dimensional Arrays & Matrix Operations — [`Lab_03`](./Lab_03)
Contiguous memory indexing, 2D/3D grid traversal, and linear search across structured tabular data.

| Source File | Core Concept | Applied Engineering Scenario |
| :--- | :--- | :--- |
| [`Task1_StudentMarks`](./Lab_03/Task1_StudentMarks) | 2D Array Aggregation | Student gradebook storage, cumulative score computation, and class average calculation |
| [`Task2_ParkingManagement.cpp`](./Lab_03/Task2_ParkingManagement.cpp) | 2D Grid State Tracking | Parking facility slot allocation, occupancy lookup, and availability reporting |
| [`Task3_MatrixOutput.cpp`](./Lab_03/Task3_MatrixOutput.cpp) | Matrix I/O & Traversal | Structured row-major 2D matrix ingestion and formatted tabular output |
| [`Task4_HospitalBedManagement.cpp`](./Lab_03/Task4_HospitalBedManagement.cpp) | 2D Spatial Mapping | Hospital ward and patient bed occupancy tracking across multiple floors |
| [`Task5_ComputerLabManagement.cpp`](./Lab_03/Task5_ComputerLabManagement.cpp) | 2D Resource Matrix | University computer lab workstation status monitoring and seat assignment |
| [`Task6_3DArraySearch.cpp`](./Lab_03/Task6_3DArraySearch.cpp) | 3D Array & Linear Search | Multi-plane 3D tensor traversal and coordinate lookup for target elements |

---

### 2. Singly Linked Lists — [`Lab_04`](./Lab_04)
Dynamic node allocation, pointer chaining (`Node* next`), sequential traversal, and targeted node removal.

| Source File | Core Concept | Applied Engineering Scenario |
| :--- | :--- | :--- |
| [`Task_01.cpp`](./Lab_04/Task_01.cpp) | Dynamic Singly Linked List | Student roll-number registration registry with tail insertion and linear search |
| [`Task_02.cpp`](./Lab_04/Task_02.cpp) | Linked List Workspace | Sandbox file for linked list pointer manipulation exercises |
| [`Task_03.cpp`](./Lab_04/Task_03.cpp) | OOP Singly Linked List | E-commerce `ShoppingCart` class supporting dynamic product addition and deletion by ID |

---

### 3. Doubly & Circular Linked Lists — [`Lab_05_Doubly_LinkedList`](./Lab_05_Doubly_LinkedList)
Bidirectional pointer navigation (`prev` and `next`) and cyclic turn management.

| Source File | Core Concept | Applied Engineering Scenario |
| :--- | :--- | :--- |
| [`Task_1_Browser_History.cpp`](./Lab_05_Doubly_LinkedList/Task_1_Browser_History.cpp) | Bidirectional Navigation | Web browser session history supporting forward and backward page transitions |
| [`Task _2_Image_Gallery.cpp`](./Lab_05_Doubly_LinkedList/Task%20_2_Image_Gallery.cpp) | Doubly Linked List | Media gallery viewer enabling seamless next/previous image browsing |
| [`Task _3_Game_Player_Turns.cpp`](./Lab_05_Doubly_LinkedList/Task%20_3_Game_Player_Turns.cpp) | Cyclic List Traversal | Multiplayer game engine turn-rotation controller |
| [`Task _4_Music Playlist.cpp`](./Lab_05_Doubly_LinkedList/Task%20_4_Music%20Playlist.cpp) | Doubly Linked List | Audio playlist manager with bidirectional track skipping and queue display |

---

### 4. Stacks (LIFO Architecture) — [`Lab_06_Stacks`](./Lab_06_Stacks)
Last-In, First-Out state management, overflow/underflow guards, and state-reversal workflows.

| Source File | Core Concept | Applied Engineering Scenario |
| :--- | :--- | :--- |
| [`assiginment.cpp`](./Lab_06_Stacks/assiginment.cpp) | Bounded Array Stack | Interactive CLI stack controller implementing `push`, `pop`, `peek`, and top-down display |
| [`Browser_Back_History.cpp`](./Lab_06_Stacks/Browser_Back_History.cpp) | LIFO Navigation Stack | Browser back-stack tracking visited URLs and popping active pages |
| [`Hospital_Patient_Emergency_Requests.cpp`](./Lab_06_Stacks/Hospital_Patient_Emergency_Requests.cpp) | Emergency Call Stack | Rapid-response dispatch stack handling immediate incoming medical alerts |
| [`Restaurant_Order_Processing.cpp`](./Lab_06_Stacks/Restaurant_Order_Processing.cpp) | LIFO Order Pipeline | Kitchen order tracking and fulfillment stack |
| [`Undo_Operation_Text_Editor.cpp`](./Lab_06_Stacks/Undo_Operation_Text_Editor.cpp) | Command History Stack | Text editor state recovery engine supporting sequential `Undo` operations |

---

### 5. Queues (FIFO, Circular, Priority & Deque) — [`Lab_07_Queue`](./Lab_07_Queue)
First-In, First-Out scheduling, ring-buffer wrap-around indexing, priority-ordered dispatch, and double-ended operations.

| Source File | Core Concept | Applied Engineering Scenario |
| :--- | :--- | :--- |
| [`BankCustomerServiceSystem.cpp`](./Lab_07_Queue/BankCustomerServiceSystem.cpp) | Linear FIFO Queue | Automated bank teller ticketing and sequential customer service queue |
| [`HospitalEmergencyDepartmentPriorityQueue.cpp`](./Lab_07_Queue/HospitalEmergencyDepartmentPriorityQueue.cpp) | Priority Queue | Medical triage scheduler ordering patients by clinical severity |
| [`Network DataPacketManagementCircularQueue.cpp`](./Lab_07_Queue/Network%20DataPacketManagementCircularQueue.cpp) | Circular Ring Buffer | Network router packet buffer utilizing modulo wrap-around to prevent false overflow |
| [`TrainStationPassengerManagement _Deque.cpp`](./Lab_07_Queue/TrainStationPassengerManagement%20_Deque.cpp) | Double-Ended Queue (Deque) | Transit terminal controller supporting bidirectional passenger boarding and exit |
| [`Practise/queue.cpp`](./Lab_07_Queue/Practise/queue.cpp) | Array Queue Class | Foundational `Queue` class encapsulating `enqueue`, `dequeue`, and underflow validation |

---

### 6. Hierarchical Trees, BST & Self-Balancing AVL Trees — [`Lab_08_Tree`](./Lab_08_Tree)
Hierarchical data modeling, Depth-First Search (DFS) traversals, Binary Search Tree invariants, and height-balanced AVL rotations (`LL`, `RR`, `LR`, `RL`).

| Source File | Core Concept | Applied Engineering Scenario |
| :--- | :--- | :--- |
| [`Task_1_University_Department_Hierarchy.cpp`](./Lab_08_Tree/Task_1_University_Department_Hierarchy.cpp) | General Binary Tree | University organizational chart mapping HOD, coordinators, and faculty nodes |
| [`Task_2_Online_Shopping_Categories.cpp`](./Lab_08_Tree/Task_2_Online_Shopping_Categories.cpp) | Hierarchical Taxonomy Tree | E-commerce catalog tree organizing parent and child product categories |
| [`task_3_computer_file_explorer_dfs.cpp`](./Lab_08_Tree/task_3_computer_file_explorer_dfs.cpp) | Depth-First Search (DFS) | File system directory explorer traversing nested folders recursively |
| [`task_4_hospital_appointment_avl.cpp`](./Lab_08_Tree/task_4_hospital_appointment_avl.cpp) | Self-Balancing AVL Tree | Hospital appointment scheduler maintaining $\Theta(\log n)$ balance via tree rotations |
| [`Task1_Staff_Management.cpp`](./Lab_08_Tree/Task1_Staff_Management.cpp) | General Tree vs. BST | Comparative study of general binary trees and BSTs with search visit counting and 3-case deletion |
| [`Task2_Hospital_Inventory.cpp`](./Lab_08_Tree/Task2_Hospital_Inventory.cpp) | Binary Search Tree (BST) | Medical inventory database supporting ordered traversal, stock lookup, and node removal |
| [`flight_BST.cpp`](./Lab_08_Tree/flight_BST.cpp) | Binary Search Tree (BST) | Aviation flight schedule manager indexed by flight identifiers |
| [`emergency_avl.cpp`](./Lab_08_Tree/emergency_avl.cpp) | Self-Balancing AVL Tree | High-throughput emergency record index with automated height rebalancing |

---

### 7. Binary Heaps & Heap Sort (Pointer-Based) — [`Lab_09_Heap`](./Lab_09_Heap)
Complete binary tree construction using explicit node pointers, Breadth-First (Level-Order) traversal, `heapifyUp` (percolate up), `heapifyDown` (percolate down), and Heap Sort.

| Source File | Core Concept | Applied Engineering Scenario |
| :--- | :--- | :--- |
| [`Task_1_Student_Merit_Ranking.cpp`](./Lab_09_Heap/Task_1_Student_Merit_Ranking.cpp) | Pointer-Based Max Heap | University merit ranking system maintaining highest-scoring student at the root |
| [`Task_2_Hospital_Emergency_Management.cpp`](./Lab_09_Heap/Task_2_Hospital_Emergency_Management.cpp) | Max-Priority Heap | Emergency room triage queue extracting highest-priority patients and re-heapifying |
| [`Task_3_Online_Shopping_Order_Sorting.cpp`](./Lab_09_Heap/Task_3_Online_Shopping_Order_Sorting.cpp) | Heap Sort Algorithm | Sales report generator sorting customer orders in ascending order via repeated root extraction |
| [`Task_4_Hospital_Medicine_Expiry_Management.cpp`](./Lab_09_Heap/Task_4_Hospital_Medicine_Expiry_Management.cpp) | Pointer-Based Min Heap | Pharmacy inventory monitor prioritizing medicines with the nearest `YYYYMMDD` expiry date |

---

### 8. Hash Tables & Linear Probing — [`lab_10_hashing`](./lab_10_hashing)
Array-based Hash Tables of size 10 using modulo hashing (`key % SIZE`) and Linear Probing for collision resolution.

| Source File | Core Concept | Applied Engineering Scenario |
| :--- | :--- | :--- |
| [`Task_1_Hospital_Patient_Registration.cpp`](./lab_10_hashing/Task_1_Hospital_Patient_Registration.cpp) | Hash Table & Linear Probing | Hospital patient registration system indexed by Patient ID |
| [`Task_2_Library_Book_Management.cpp`](./lab_10_hashing/Task_2_Library_Book_Management.cpp) | Hash Table & Linear Probing | University library book management system indexed by Book ID |
| [`Task_3_University_Course_Registration.cpp`](./lab_10_hashing/Task_3_University_Course_Registration.cpp) | Hash Table & Linear Probing | Course registration record system indexed by Registration ID |
| [`Task_4_Online_Shopping_Order_Management.cpp`](./lab_10_hashing/Task_4_Online_Shopping_Order_Management.cpp) | Hash Table & Linear Probing | Online shopping order management system with wrap-around Linear Probing |

---

## 📚 Theoretical Reference Notes

Curated lecture decks and theoretical reference material located in [`Theoritical Notes DS/`](./Theoritical%20Notes%20DS):

| Document | Topics Covered |
| :--- | :--- |
| 📄 **[`Tree_01.pdf`](./Theoritical%20Notes%20DS/Tree_01.pdf)** | Tree terminology (root, internal/external nodes, depth, height), binary tree properties, and tree traversal paradigms |
| 📄 **[`Chapter 8_DS.pdf`](./Theoritical%20Notes%20DS/Chapter%208_DS.pdf)** | Comprehensive chapter reference on hierarchical tree structures, representations, and recursive algorithms |
| 📄 **[`Binary_Search_Tree.pdf`](./Theoritical%20Notes%20DS/Binary_Search_Tree.pdf)** | BST ordering invariant, recursive/iterative search, insertion mechanics, and the three structural cases of BST node deletion |
| 📄 **[`Chapter 10_Heapsort.pdf`](./Theoritical%20Notes%20DS/Chapter%2010_Heapsort.pdf)** | Complete binary trees, Max/Min-Heap properties, `MAX-HEAPIFY` ($\mathcal{O}(\log n)$), `BUILD-MAX-HEAP` ($\mathcal{O}(n)$), in-place `HEAPSORT` ($\mathcal{O}(n \log n)$), and Priority Queue operations (`EXTRACT-MAX/MIN`, `INCREASE-KEY`, `INSERT`) |
| 📄 **[`Lab_10_Hash_Functions_Manual.pdf`](./Theoritical%20Notes%20DS/Lab_10_Hash_Functions_Manual.pdf)** | Hashing fundamentals, modulo hash functions, Hash Table structure, collisions, and Linear Probing |

---

## 📂 Repository Architecture

```text
data_structure/
├── Lab_03/                         # 2D & 3D Arrays, Matrix Manipulation, Linear Search
│   ├── Task1_StudentMarks
│   ├── Task2_ParkingManagement.cpp
│   ├── Task3_MatrixOutput.cpp
│   ├── Task4_HospitalBedManagement.cpp
│   ├── Task5_ComputerLabManagement.cpp
│   └── Task6_3DArraySearch.cpp
├── Lab_04/                         # Singly Linked Lists & Dynamic Node Management
│   ├── Task_01.cpp
│   ├── Task_02.cpp
│   └── Task_03.cpp
├── Lab_05_Doubly_LinkedList/       # Doubly & Circular Linked Lists
│   ├── Task_1_Browser_History.cpp
│   ├── Task _2_Image_Gallery.cpp
│   ├── Task _3_Game_Player_Turns.cpp
│   └── Task _4_Music Playlist.cpp
├── Lab_06_Stacks/                  # LIFO Stack Implementations & Assignments
│   ├── assiginment.cpp
│   ├── Browser_Back_History.cpp
│   ├── Hospital_Patient_Emergency_Requests.cpp
│   ├── Restaurant_Order_Processing.cpp
│   └── Undo_Operation_Text_Editor.cpp
├── Lab_07_Queue/                   # Linear, Circular, Priority Queues & Deques
│   ├── BankCustomerServiceSystem.cpp
│   ├── HospitalEmergencyDepartmentPriorityQueue.cpp
│   ├── Network DataPacketManagementCircularQueue.cpp
│   ├── TrainStationPassengerManagement _Deque.cpp
│   └── Practise/
│       └── queue.cpp
├── Lab_08_Tree/                    # General Binary Trees, BSTs & Self-Balancing AVL Trees
│   ├── Task_1_University_Department_Hierarchy.cpp
│   ├── Task_2_Online_Shopping_Categories.cpp
│   ├── task_3_computer_file_explorer_dfs.cpp
│   ├── task_4_hospital_appointment_avl.cpp
│   ├── Task1_Staff_Management.cpp
│   ├── Task2_Hospital_Inventory.cpp
│   ├── flight_BST.cpp
│   └── emergency_avl.cpp
├── Lab_09_Heap/                    # Pointer-Based Max/Min Heaps & Heap Sort
│   ├── Task_1_Student_Merit_Ranking.cpp
│   ├── Task_2_Hospital_Emergency_Management.cpp
│   ├── Task_3_Online_Shopping_Order_Sorting.cpp
│   └── Task_4_Hospital_Medicine_Expiry_Management.cpp
├── lab_10_hashing/                 # Hash Tables, Modulo Hashing & Linear Probing
│   ├── Task_1_Hospital_Patient_Registration.cpp
│   ├── Task_2_Library_Book_Management.cpp
│   ├── Task_3_University_Course_Registration.cpp
│   └── Task_4_Online_Shopping_Order_Management.cpp
├── Theoritical Notes DS/           # Lecture Slides & Algorithmic Reference PDFs
│   ├── Binary_Search_Tree.pdf
│   ├── Chapter 10_Heapsort.pdf
│   ├── Chapter 8_DS.pdf
│   ├── Lab_10_Hash_Functions_Manual.pdf
│   └── Tree_01.pdf
├── .gitignore
└── README.md
```

---

## ⚙️ Local Build & Execution

All implementations are self-contained standard C++ source files with zero external third-party dependencies.

### Prerequisites
- Any standard C++ compiler supporting **C++11 or later** (`g++`, `clang++`, or `MSVC`).

### Quick Start

1. **Clone the repository:**
   ```bash
   git clone https://github.com/Shehbaz-Makhmoor-Ali/data_structure.git
   cd data_structure
   ```

2. **Compile a target lab implementation:**
   ```bash
   g++ -std=c++17 -Wall "Lab_09_Heap/Task_1_Student_Merit_Ranking.cpp" -o build_output
   ```

3. **Run the compiled binary:**
   - **Windows (PowerShell / CMD):**
     ```powershell
     .\build_output.exe
     ```
   - **Linux / macOS:**
     ```bash
     ./build_output
     ```

---

## 👤 Author

**Shehbaz Makhmoor Ali**  
*BS Data Science Undergraduate · Air University, Islamabad*

[![GitHub](https://img.shields.io/badge/GitHub-Shehbaz--Makhmoor--Ali-181717?style=flat-square&logo=github)](https://github.com/Shehbaz-Makhmoor-Ali)
[![LinkedIn](https://img.shields.io/badge/LinkedIn-Connect-0A66C2?style=flat-square&logo=linkedin)](https://www.linkedin.com/in/shehbaz-makhmoor-ali-5b8643235/)
[![Medium](https://img.shields.io/badge/Medium-Articles-12100E?style=flat-square&logo=medium)](https://medium.com/@shehbazmakhmoorali)
