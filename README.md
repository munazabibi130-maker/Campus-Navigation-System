
# Smart Campus Navigation System Namal Universiy Mianwali

## Project Overview
The **Smart Campus Navigation System** is a C++ based Data Structures and Algorithms (DSA) semester project designed to help students and visitors find the shortest routes between different locations on the Namal University campus.

The system uses a weighted graph and Dijkstra's Shortest Path Algorithm to calculate the shortest possible route between a starting location and a destination.

## Technologies Used
- C++
- Data Structures and Algorithms
- Graph
- Adjacency Matrix
- Dijkstra's Shortest Path Algorithm

## Concepts Used
- **Graph:** Represents campus locations as vertices and pathways as edges.
- **Weighted Graph:** Each pathway has a weight representing its distance or cost.
- **Adjacency Matrix:** Stores connections and weights between campus locations.
- **Dijkstra's Algorithm:** Finds the shortest path between two locations.
- **Arrays:** Store location names, floor information, distances and previous vertices.
- **Functions:** Divide the program into manageable tasks.
- **Searching:** Finds campus locations by name or number.
- **String Handling:** Normalizes user input for easier location matching.

## Main Features
1. View all campus locations.
2. Find the shortest route between two locations.
3. Display step-by-step navigation directions.
4. Show the total pathway weight.
5. View all connected campus pathways.
6. Search locations using their names or numbers.
7. Support for first-floor and second-floor navigation.
8. Display stairs-up and stairs-down instructions.
9. Return to the main menu or cancel navigation.

## Algorithm
**Dijkstra's Shortest Path Algorithm**

The project uses Dijkstra's algorithm to calculate the shortest route between the selected source and destination.

### How It Works
1. Initialize the distance of all vertices to infinity.
2. Set the source vertex distance to zero.
3. Select the unvisited vertex with the smallest distance.
4. Update the distances of its connected neighbours.
5. Repeat until all reachable vertices are processed.
6. Reconstruct and display the shortest path.

## Graph Representation
The campus map is represented as an **Undirected Weighted Graph**.

- Vertices represent campus locations.
- Edges represent pathways between locations.
- Weights represent pathway distances or costs.
- Each connection works in both directions.

## Project Menu
The system provides the following menu:

1. View All Campus Locations
2. Find Shortest Route
3. View All Pathway Connections
4. Exit

## How to Run the Project

### Requirements
- C++ Compiler (GCC / MinGW)
- Code editor (Visual Studio Code or any C++ IDE)

### Compilation
```bash
g++ -std=c++11 -Wall SmartCampusNavigation.cpp -o campus
```

### Run
```bash
./campus
```

For Windows:
```bash
campus.exe
```

## Project Team
- Munaza Bibi
- Ayesha Parveen

## Project Information
- **Project Type:** DSA Semester Project
- **University:** Namal University
- **Language:** C++
- **Course:** Data Structures and Algorithms

## Conclusion
The Smart Campus Navigation System demonstrates the practical implementation of graph data structures and Dijkstra's Shortest Path Algorithm. It provides an organized way to navigate between different campus locations and understand how shortest-path algorithms can solve real-world navigation problems.
