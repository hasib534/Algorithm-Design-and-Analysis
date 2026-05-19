// Include the iostream header for input/output operations
#include <iostream>
// Include the vector header for using the vector container
#include <vector>
// Include the climits header for using INT_MAX
#include <climits>
// Use the standard namespace to avoid prefixing std::
using namespace std;

// Function to find the vertex with the minimum key value not yet in the MST set
int minKey(const vector<int>& key, const vector<bool>& mstSet, int V) {
    // Initialize min value to maximum possible integer
    int min = INT_MAX, min_index;
    // Iterate through all vertices to find the minimum key
    for (int v = 0; v < V; v++) {
        // If vertex is not in MST set and its key is less than current min
        if (!mstSet[v] && key[v] < min) {
            // Update min and store the index
            min = key[v], min_index = v;
        }
    }
    // Return the index of the vertex with the minimum key
    return min_index;
}

// Function to find and print the Minimum Spanning Tree using Prim's algorithm
void primMST(const vector<vector<int>>& graph, int V) {
    // Array to store the constructed MST
    vector<int> parent(V);
    // Array to store key values (minimum weight to reach each vertex)
    vector<int> key(V, INT_MAX);
    // Array to track which vertices are already included in MST
    vector<bool> mstSet(V, false);

    // Start with the first vertex (index 0) having key 0
    key[0] = 0;
    // First vertex has no parent (root of MST)
    parent[0] = -1;

    // Loop to build the MST (V-1 edges needed for V vertices)
    for (int count = 0; count < V - 1; count++) {
        // Pick the minimum key vertex not yet in MST
        int u = minKey(key, mstSet, V);
        // Add the picked vertex to the MST set
        mstSet[u] = true;

        // Update key values and parent for adjacent vertices of u
        for (int v = 0; v < V; v++) {
            // If there is an edge, v is not in MST, and weight is smaller than current key
            if (graph[u][v] && !mstSet[v] && graph[u][v] < key[v]) {
                // Update parent of v to u
                parent[v] = u;
                // Update key value to the edge weight
                key[v] = graph[u][v];
            }
        }
    }

    // Print the constructed MST
    cout << "Edge \tWeight\n";
    // Loop through all vertices except the root (index 0)
    for (int i = 1; i < V; i++) {
        // Print the edge and its weight
        cout << parent[i] << " - " << i << " \t" << graph[i][parent[i]] << " \n";
    }
}

// Main function - program entry point
int main() {
    // Define the number of vertices in the graph
    int V = 5;
    // Define the adjacency matrix representation of the graph
    vector<vector<int>> graph = {
        // Vertex 0: edges to 1 (2) and 3 (6)
        {0, 2, 0, 6, 0},
        // Vertex 1: edges to 0 (2), 2 (3), 3 (8), and 4 (5)
        {2, 0, 3, 8, 5},
        // Vertex 2: edges to 1 (3) and 4 (7)
        {0, 3, 0, 0, 7},
        // Vertex 3: edges to 0 (6), 1 (8), and 4 (9)
        {6, 8, 0, 0, 9},
        // Vertex 4: edges to 1 (5), 2 (7), and 3 (9)
        {0, 5, 7, 9, 0}
    };

    // Call primMST to find and print the Minimum Spanning Tree
    primMST(graph, V);
    // Return 0 to indicate successful execution
    return 0;
}