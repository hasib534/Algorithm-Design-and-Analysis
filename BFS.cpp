// Include the iostream header for input/output operations
#include <iostream>
// Include the vector header for using the vector container
#include <vector>
// Include the queue header for using the queue container
#include <queue>
// Use the standard namespace to avoid prefixing std::
using namespace std;

// Function to perform Breadth-First Search traversal
void BFS(int startVertex, const vector<vector<int>>& adjList, int totalVertices) {
    // Create a visited array initialized to false for all vertices
    vector<bool> visited(totalVertices, false);
    // Create a queue to manage the BFS traversal order
    queue<int> q;

    // Mark the start vertex as visited
    visited[startVertex] = true;
    // Push the start vertex into the queue
    q.push(startVertex);

    // Print the BFS traversal header
    cout << "BFS Traversal starting from vertex " << startVertex << ": ";

    // Loop until the queue is empty
    while (!q.empty()) {
        // Get the front element of the queue
        int current = q.front();
        // Remove the front element from the queue
        q.pop();
        // Print the current vertex
        cout << current << " ";

        // Iterate through all neighbors of the current vertex
        for (int neighbor : adjList[current]) {
            // If the neighbor has not been visited yet
            if (!visited[neighbor]) {
                // Mark the neighbor as visited
                visited[neighbor] = true;
                // Push the neighbor into the queue for further traversal
                q.push(neighbor);
            }
        }
    }
    // Print a newline after the traversal
    cout << endl;
}

// Main function - program entry point
int main() {
    // Define the number of vertices in the graph
    int vertices = 5;
    // Create an adjacency list with 5 vertices
    vector<vector<int>> adjList(vertices);

    // Setup an undirected graph by defining edges
    adjList[0] = {1, 2};
    adjList[1] = {0, 3, 4};
    adjList[2] = {0, 4};
    adjList[3] = {1};
    adjList[4] = {1, 2};

    // Call BFS starting from vertex 0
    BFS(0, adjList, vertices);

    // Return 0 to indicate successful execution
    return 0;
}