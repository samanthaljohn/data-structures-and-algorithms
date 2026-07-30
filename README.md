# Data Structures & Algorithms

Implementations of core data structures and sorting algorithms, organized by topic, with the goal of eventually covering each one in Python, Java, and C++. Started from coursework (BYU CS 235 - Data Structures) and being expanded over time. This repository was created to demonstrate fundamental skills and knowledge in data structures, algorithms, and testing in several languages.

## Structure

Each topic has its own folder, with a subfolder per language:

```
topic-name/
├── README.md
├── python/
├── java/
└── cpp/
```

## Progress

### Sorting

| Algorithm | Python | Java | C++ |
| --- | --- | --- | --- |
| [Bubble Sort](sorting/bubble-sort) | ✅ | ⬜ | ⬜ |
| [Selection Sort](sorting/selection-sort) | ✅ | ⬜ | ⬜ |
| [Insertion Sort](sorting/insertion-sort) | ✅ | ⬜ | ✅ |
| [Quick Sort](sorting/quick-sort) | ⬜ | ⬜ | ✅ |
| [Merge Sort](sorting/merge-sort) | ⬜ | ⬜ | ✅ |

### Data Structures

| Structure | Python | Java | C++ |
| --- | --- | --- | --- |
| [Dynamic Array](data-structures/dynamic-array) | ⬜ | ⬜ | ✅ |
| [Deque](data-structures/deque) | ⬜ | ⬜ | ✅ |
| [Singly Linked List](data-structures/linked-list) | ⬜ | ⬜ | ✅ |
| [Doubly Linked List](data-structures/linked-list) | ⬜ | ⬜ | ✅ |
| [Binary Search Tree](data-structures/binary-search-tree) | ⬜ | ⬜ | ✅ |
| [AVL Tree](data-structures/avl-tree) | ⬜ | ⬜ | ✅ |
| [Hash Set](data-structures/hash-set) | ⬜ | ⬜ | ✅ |
| [Vector-Backed Set](data-structures/vector-set) | ⬜ | ⬜ | ✅ |
| [Priority Queue](data-structures/priority-queue) | ⬜ | ⬜ | ✅ |

### Extras

- [**Set Implementation Performance Comparison**](set-performance-comparison) — a leftover assignment from CS235 that benchmarks my implementations of `VectorSet`, `HashSet`, `BST`, and `AVL` against each other across operations.

## Running the C++ Code

Each C++ implementation includes its own `CMakeLists.txt`. From inside a given `cpp/` folder:

```sh
mkdir build && cd build
cmake ..
make
./<executable_name>
```
