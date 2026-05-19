// Include the iostream header for input/output operations
#include <iostream>
// Use the standard namespace to avoid prefixing std::
using namespace std;

// Function to perform insertion sort on an array
void insertionSort(int arr[], int n) {
    // Outer loop: start from the second element (index 1)
    for (int i = 1; i < n; i++) {
        // Store the current element as the key to be inserted
        int key = arr[i];
        // Initialize j to the index before i
        int j = i - 1;

        // Shift elements that are greater than key to the right
        while (j >= 0 && arr[j] > key) {
            // Move the greater element one position forward
            arr[j + 1] = arr[j];
            // Decrement j to check the next element
            j--;
        }
        // Place the key at its correct sorted position
        arr[j + 1] = key;
    }
}

// Main function - program entry point
int main() {
    // Initialize an unsorted array of integers
    int arr[] = {12, 11, 13, 5, 6};
    // Calculate the number of elements in the array
    int n = sizeof(arr) / sizeof(arr[0]);

    // Call insertionSort function to sort the array
    insertionSort(arr, n);

    // Print the sorted array
    cout << "Sorted array using Insertion Sort: ";
    // Loop through the sorted array and print each element
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    // Print a newline at the end
    cout << endl;
    // Return 0 to indicate successful execution
    return 0;
}