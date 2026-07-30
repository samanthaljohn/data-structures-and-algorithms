# Data Structures

| Structure | Access | Search | Insert | Delete |
| --- | --- | --- | --- | --- |
| [Dynamic Array](dynamic-array) | O(1) | O(n) | O(1) amortized | O(n) |
| [Deque](deque) | O(1) | O(n) | O(1) amortized (both ends) | O(1) amortized (both ends) |
| [Singly Linked List](linked-list) | O(n) | O(n) | O(1) at head | O(1) at head |
| [Doubly Linked List](linked-list) | O(n) | O(n) | O(1) at either end | O(1) at either end |
| [Binary Search Tree](binary-search-tree) | O(n) worst / O(log n) avg | O(n) worst / O(log n) avg | O(n) worst / O(log n) avg | O(n) worst / O(log n) avg |
| [AVL Tree](avl-tree) | O(log n) | O(log n) | O(log n) | O(log n) |
| [Hash Set](hash-set) | — | O(1) avg | O(1) avg | O(1) avg |
| [Vector-Backed Set](vector-set) | — | O(n) | O(n) | O(n) |
| [Priority Queue](priority-queue) | O(1) top | — | O(log n) | O(log n) |

See [set-performance-comparison](../set-performance-comparison) for an empirical benchmark of `VectorSet`, `HashSet`, `BST`, and `AVL` against each other.
