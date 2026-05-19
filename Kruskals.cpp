// Include the iostream header for input/output operations
#include <iostream>
// Include the vector header for using the vector container
#include <vector>
// Include the algorithm header for using the sort function
#include <algorithm>
// Use the standard namespace to avoid prefixing std::
using namespace std;

// Structure to represent an edge in the graph
struct Edge {
    // Source vertex of the edge
    int src;
    // Destination vertex of the edge
    int dest;
    // Weight of the edge
    int weight;
};

// Structure to implement Disjoint Set Union (Union-Find) with path compression and union by rank
struct DisjointSets {
    // Vector to store parent of each element
    vector<int> parent;
    // Vector to store rank of each element for union by rank
    vector<int> rank;
    
    // Constructor to initialize disjoint sets with n elements
    DisjointSets(int n) {
        // Resize parent vector to hold n elements
        parent.resize(n);
        // Resize rank vector to hold n elements, initialized to 0
        rank.resize(n, 0);
        // Initialize each element as its own parent (each element is its own set)
        for (int i = 0; i < n; i++) parent[i] = i;
    }

    // Find function with path compression
    int find(int u) {
        // If u is not the root of its set
        if (u != parent[u])
            // Recursively find the root and compress the path
            parent[u] = find(parent[u]);
        // Return the root of the set
        return parent[u];
    }

    // Merge function to union two sets using rank
    void merge(int x, int y) {
        // Find the roots of both sets
        int rootX = find(x), rootY = find(y);
        // If rank of rootX is less than rank of rootY, make rootX child of rootY
        if (rank[rootX] < rank[rootY]) parent[rootX] = rootY;
        // If rank of rootX is greater than rank of rootY, make rootY child of rootX
        else if (rank[rootX] > rank[rootY]) parent[rootY] = rootX;
        // If ranks are equal, make rootY child of rootX and increment rank of rootX
        else {
            parent[rootY] = rootX;
            rank[rootX]++;
        }
    }
};

// Function to find MST using Kruskal's algorithm
void kruskalMST(vector<Edge>& edges, int V) {
    // Sort edges based on weight in ascending order
    sort(edges.begin(), edges.end(), [](Edge a, Edge b) {
        return a.weight < b.weight;
    });

    // Create a DisjointSets object with V elements
    DisjointSets ds(V);
    // Print the header for MST edges
    cout << "Edges in the constructed MST:\n";
    
    // Counter for number of edges added to MST
    int edgesCount = 0;
    // Iterate through all edges in sorted order
    for (auto& edge : edges) {
        // Find the set of the source vertex
        int set_u = ds.find(edge.src);
        // Find the set of the destination vertex
        int set_v = ds.find(edge.dest);

        // If the two vertices belong to different sets (no cycle)
        if (set_u != set_v) {
            // Print the edge and its weight
            cout << edge.src << " - " << edge.dest << " \tWeight: " << edge.weight << endl;
            // Merge the two sets
            ds.merge(set_u, set_v);
            // Increment the edge count
            edgesCount++;
            // If we have V-1 edges, MST is complete, so break
            if (edgesCount == V - 1) break;
        }
    }
}

// Main function - program entry point
int main() {
    // Define the number of vertices in the graph
    int V = 4;
    // Create a vector of edges with source, destination, and weight
    vector<Edge> edges = {
        // Edge from 0 to 1 with weight 10
        {0, 1, 10},
        // Edge from 0 to 2 with weight 6
        {0, 2, 6},
        // Edge from 0 to 3 with weight 5
        {0, 3, 5},
        // Edge from 1 to 3 with weight 15
        {1, 3, 15},
        // Edge from 2 to 3 with weight 4
        {2, 3, 4}
    };

    // Call kruskalMST to find and print the Minimum Spanning Tree
    kruskalMST(edges, V);
    // Return 0 to indicate successful execution
    return 0;
}