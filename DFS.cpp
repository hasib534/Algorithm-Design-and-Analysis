// Include the iostream header for input/output operations
#include <iostream>
// Include the vector header for using the vector container
#include <vector>
// Use the standard namespace to avoid prefixing std::
using namespace std;

// Recursive helper function to perform DFS traversal
void DFSUtil(int vertex, const vector<vector<int>>& adjList, vector<bool>& visited) {
    // Mark the current vertex as visited
    visited[vertex] = true;
    // Print the current vertex
    cout << vertex << " ";

    // Iterate through all neighbors of the current vertex
    for (int neighbor : adjList[vertex]) {
        // If the neighbor has not been visited yet
        if (!visited[neighbor]) {
            // Recursively visit the neighbor
            DFSUtil(neighbor, adjList, visited);
        }
    }
}

// Function to initiate DFS traversal from a given start vertex
void DFS(const vector<vector<int>>& adjList, int totalVertices, int startVertex) {
    // Create a visited array initialized to false for all vertices
    vector<bool> visited(totalVertices, false);
    // Print the DFS traversal header
    cout << "DFS Traversal starting from vertex " << startVertex << ": ";
    // Call the recursive helper function starting from startVertex
    DFSUtil(startVertex, adjList, visited);
    // Print a newline after the traversal
    cout << endl;
}

// Main function - program entry point
int main() {
    // Define the number of vertices in the graph
    int vertices = 5;
    // Create an adjacency list with 5 vertices
    vector<vector<int>> adjList(vertices);

    // Setup graph connections by defining edges
    adjList[0] = {1, 2};
    adjList[1] = {0, 3, 4};
    adjList[2] = {0, 4};
    adjList[3] = {1};
    adjList[4] = {1, 2};

    // Call DFS starting from vertex 0
    DFS(adjList, vertices, 0);

    // Return 0 to indicate successful execution
    return 0;
}