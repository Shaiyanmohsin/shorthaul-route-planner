# ShortHaul - Delivery Route Planner

ShortHaul is a C++17 console application that models locations as graph vertices and roads as weighted edges. It uses Dijkstra's algorithm to find a shortest route between two locations.

## Features

- Add locations and two-way roads with distances
- Find the shortest path between two known locations
- Display the route and total distance
- Includes a small test program

## Requirements

- Visual Studio Code
- A C++17 compiler such as GCC (MinGW-w64 on Windows)

## Run

Open this folder in VS Code and run:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic -Iinclude src/main.cpp src/RoutePlanner.cpp -o shorthaul
```

Run `shorthaul.exe` on Windows or `./shorthaul` on macOS/Linux. Enter a starting location and destination exactly as shown in the available locations list.

## Test

```bash
g++ -std=c++17 -Wall -Wextra -pedantic -Iinclude tests/route_test.cpp src/RoutePlanner.cpp -o route_test
```

Run `route_test.exe` on Windows or `./route_test` on macOS/Linux.

## Structure

- `include/RoutePlanner.h`: declarations
- `src/RoutePlanner.cpp`: graph and Dijkstra implementation
- `src/main.cpp`: sample road network and program entry point
- `tests/route_test.cpp`: shortest-route checks
