# Data Structures & Algorithms

## Data Structures

| Data structure | Common use cases | Insert | Delete | Search |
|---|---|---|---|---|
| Vector / dynamic array | Ordered data, indexing, iteration, and contiguous storage | O(1) amortized at the end; O(n) at an index | O(1) amortized at the end; O(n) at an index | O(1) by index; O(n) by value |
| Linked list | Frequent insertion/removal near the head or between known nodes; small queues and stacks | O(1) at the head; O(n) at the tail or an arbitrary index | O(1) at the head; O(n) at the tail or for a given value | O(n) |
| Stack (LIFO) | Call frames, undo/redo history, expression parsing, and backtracking | O(1) with `push` | O(1) with `pop` | O(n) (typically only the top is accessed) |
| Binary search tree (BST) | Ordered data, range queries, and sorted in-order traversal | O(log n) average; O(n) worst | O(log n) average; O(n) worst | O(log n) average; O(n) worst |
| Min heap | Priority queues and repeatedly retrieving the smallest item | O(log n) | O(log n) | O(n) for an arbitrary key |
| Hash map | Fast key/value lookup, caching, symbol tables, and duplicate detection | O(1) average; O(n) worst | O(1) average; O(n) worst | O(1) average; O(n) worst |
| Matrix (2-D array) | Linear algebra, images, grids, game boards, and tabular numeric data | O(1) for a known cell; O(r*c) to allocate or resize | O(1) for a known cell; O(r*c) to deallocate or resize | O(1) by `(row, column)` |
| Graph (adjacency list) | Networks, routes, dependencies, social connections, and reachability | O(1) for a new vertex or edge adjacency entry | O(V) to remove a vertex; O(degree) to remove an edge | O(V + E) for traversal or arbitrary graph search |

Complexity assumptions:

- Vector and matrix searches are for value lookup unless an index or coordinate is given.
- Heap and graph values assume the implementation's current operation and traversal behavior.
- BST, heap, hash map, and graph values vary by balancing, hash quality, or graph shape.
- `O(n)` linked-list insertion at the tail assumes no cached tail pointer.

## Algorithms

| Algorithm | Average time | Best time | Worst time | Space |
|---|---|---|---|---|
| Linear search | O(n) | O(1) | O(n) | O(1) |
| Binary search | O(log n) | O(1) | O(log n) | O(1) iterative |
| Bubble sort | O(n^2) | O(n) | O(n^2) | O(1) |
| Selection sort | O(n^2) | O(n^2) | O(n^2) | O(1) |
| Insertion sort | O(n^2) | O(n) | O(n^2) | O(1) |
| Merge sort | O(n log n) | O(n log n) | O(n log n) | O(n) |
| Quick sort | O(n log n) | O(n log n) | O(n^2) | O(log n) 
| Sliding Window | O(n) | O(n) | O(n) | O(n)|
average stack space |