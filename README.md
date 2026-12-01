
# A* Grid Pathfinding Engine

A multi-file C++20 implementation of A* shortest-path search on 2D grids, written from scratch without external pathfinding libraries.

## Files

- `Node.hpp` / `Node.cpp` — Grid cell struct (`row`, `col`, `g`, `h`, `f`, `iswall`), comparison operator for the min-heap, and boundary/walkability checks.
- `AStar.hpp` / `AStar.cpp` — Core A* search using `std::priority_queue` (`std::greater<Node>`), Manhattan distance heuristic, and parent backtracking.
- `main.cpp` — Sample grid setup and path output.

## Build & Run

```bash
clang++ -std=c++20 -Wall -Wextra main.cpp Node.cpp AStar.cpp -o main
./main
