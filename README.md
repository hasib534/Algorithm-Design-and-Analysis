# Algorithm-Design-and-Analysis

An academic code repo demonstrating 12 classic algorithms implemented in C++.

## Algorithms

### Sorting
| File | Algorithm | Complexity |
|------|-----------|------------|
| `BubbleSort.cpp` | Bubble Sort (with early exit) | O(n^2) |
| `SelectionSort.cpp` | Selection Sort | O(n^2) |
| `InsertionSort.cpp` | Insertion Sort | O(n^2) |
| `MergeSort.cpp` | Merge Sort (top-down) | O(n log n) |
| `QuickSort.cpp` | Quick Sort (Lomuto partition) | O(n log n) avg |

### Searching
| File | Algorithm | Complexity |
|------|-----------|------------|
| `LinearSearch.cpp` | Linear Search | O(n) |
| `BinarySearch.cpp` | Binary Search (iterative) | O(log n) |

### Graph
| File | Algorithm | Approach |
|------|-----------|----------|
| `AdjacencyMatrix_and_AdjacencyList.cpp` | Graph representation demo | Matrix + List |
| `BFS.cpp` | Breadth-First Search | Queue-based |
| `DFS.cpp` | Depth-First Search | Recursive |
| `Kruskals.cpp` | Kruskal's MST | Disjoint Set Union |
| `Prims.cpp` | Prim's MST | Adjacency matrix |

## Build & Run

Open any `.cpp` file in VS Code and press `Ctrl+Shift+B`, or compile manually:

```powershell
g++ -g <filename>.cpp -o <filename>.exe
.\<filename>.exe
```

All input data is hardcoded — no stdin or CLI arguments required.

## Requirements

- MinGW GCC (`g++`)
- C++ Standard Library only (no third-party dependencies)
