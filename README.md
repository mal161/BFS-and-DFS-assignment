# Graph Traversal: BFS and DFS

## Purpose

This assignment demonstrates Breadth-First Search (BFS) and Depth-First Search (DFS) using a C++ program. Both algorithms visit vertices reachable from a chosen starting vertex.

## Graph representation

The program stores the directed graph as an adjacency list. Each key is a vertex, and its list contains the vertices connected from it. To represent an undirected graph, add each edge to both vertices' neighbor lists.

## Breadth-First Search algorithm

BFS explores the graph level by level using a queue.

1. Create an empty visited set and traversal-order list.
2. Mark the starting vertex visited and add it to a queue.
3. While the queue is not empty, remove its front vertex and add it to the traversal order.
4. For each neighbor of that vertex, mark any unvisited neighbor visited and add it to the queue.
5. Return the traversal order.

## Depth-First Search algorithm

DFS follows a path as far as possible before returning to explore another path. It uses a stack.

1. Create an empty visited set and traversal-order list, and put the starting vertex on a stack.
2. While the stack is not empty, remove its top vertex.
3. If the vertex has not been visited, mark it visited and add it to the traversal order.
4. Add its unvisited neighbors to the stack in reverse adjacency-list order.
5. Return the traversal order.

## Complexity

For `V` vertices and `E` edges, both algorithms take `O(V + E)` time and use `O(V)` additional space with an adjacency list.

## Compile and run

Requires a C++17 compiler. With g++, run:

```text
g++ -std=c++17 graph_traversal.cpp -o graph_traversal
./graph_traversal
```

On Windows, run the compiled program as `graph_traversal.exe`.

Expected traversal output:

```text
BFS traversal: A -> B -> C -> D -> E -> F
DFS traversal: A -> B -> D -> E -> F -> C
```
