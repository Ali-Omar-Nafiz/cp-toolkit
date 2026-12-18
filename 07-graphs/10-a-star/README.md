# A* Search

A* finds the cheapest path from a start node to one goal node. It is Dijkstra's algorithm with a guide: besides the cost already paid, it adds an estimate of the cost still to go.

```
f(v) = g(v) + h(v)
g(v) = cheapest known cost from start to v
h(v) = heuristic estimate of the cost from v to the goal
```

The priority queue always expands the node with the smallest `f`. With `h = 0` it is exactly Dijkstra.

## When the answer is correct

- `h` must be **admissible**: it never overestimates the real remaining cost.
- With the straight line (Euclidean) distance used in the code, this holds when every edge cost is at least the straight line distance between its endpoints (true for road maps and grids with unit steps).
- If `h` is also **consistent** (`h(u) <= w(u, v) + h(v)`), a node never needs to be reopened. The code still skips stale queue entries with `cur->g > dist[cur->id]`.

## Complexity

Worst case the same as Dijkstra, `O((V + E) log V)`. A good heuristic usually makes it expand far fewer nodes. Unlike Dijkstra it solves a single start to goal query, not all distances.

## The code

[01. A Star Search Academic.cpp](01.%20A%20Star%20Search%20Academic.cpp): nodes have 3D coordinates, the heuristic is the Euclidean distance, the path is rebuilt through parent pointers.

```
Input
n m
x y z            (n lines, coordinates of nodes 0..n-1)
u v w            (m lines, edge u-v with cost w)
start goal
```

Sample:

```
5 6
0 0 0
1 0 0
2 0 0
1 1 0
2 1 0
0 1 1.5
1 2 1.5
0 3 1.5
3 4 1.2
4 2 1.2
1 4 2.5
0 2
```

Output: `Final Path 0 -> 1 -> 2` and `Path Cost: 3`.

Edges are added in both directions. For a directed graph remove the second `adj[v].push_back`. If there is no path it prints `No Solution Found!!`.

Related: [Dijkstra](../06-dijkstra/), [BFS](../03-bfs/).
