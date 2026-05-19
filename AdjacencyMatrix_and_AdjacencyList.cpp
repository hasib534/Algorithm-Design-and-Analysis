// Include the iostream header for input/output operations
#include <iostream>
// Include the vector header for using the vector container
#include <vector>
// Use the standard namespace to avoid prefixing std::
using namespace std;

// Main function - program entry point
int main() {
    // Define the number of vertices in the graph
    int vertices = 4;
    
    // 1. Adjacency Matrix Representation
    // Create a 4x4 matrix initialized to 0
    vector<vector<int>> adjMatrix(vertices, vector<int>(vertices, 0));
    
    // 2. Adjacency List Representation
    // Create an array of 4 empty vectors
    vector<vector<int>> adjList(vertices);

    // Lambda helper function to add edges to both structures (Undirected Graph)
    auto addEdge = [&](int u, int v) {
        // Set matrix entries to 1 for both directions (undirected)
        adjMatrix[u][v] = 1;
        adjMatrix[v][u] = 1;
        // Add v to u's adjacency list
        adjList[u].push_back(v);
        // Add u to v's adjacency list
        adjList[v].push_back(u);
    };

    // Add edge between vertex 0 and vertex 1
    addEdge(0, 1);
    // Add edge between vertex 0 and vertex 2
    addEdge(0, 2);
    // Add edge between vertex 1 and vertex 2
    addEdge(1, 2);
    // Add edge between vertex 2 and vertex 3
    addEdge(2, 3);

    // Print the adjacency matrix header
    cout << "--- Adjacency Matrix ---" << endl;
    // Outer loop: iterate through each row
    for (int i = 0; i < vertices; i++) {
        // Inner loop: iterate through each column
        for (int j = 0; j < vertices; j++) {
            // Print the value at position [i][j]
            cout << adjMatrix[i][j] << " ";
        }
        // Print a newline after each row
        cout << endl;
    }

    // Print the adjacency list header
    cout << "\n--- Adjacency List ---" << endl;
    // Loop through each vertex
    for (int i = 0; i < vertices; i++) {
        // Print the current vertex number
        cout << i << ": ";
        // Loop through all neighbors of vertex i
        for (int neighbor : adjList[i]) {
            // Print the neighbor followed by an arrow
            cout << neighbor << " -> ";
        }
        // Mark the end of the linked list
        cout << "NULL" << endl;
    }

    // Return 0 to indicate successful execution
    return 0;
}