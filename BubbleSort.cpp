// Include the iostream header for input/output operations
#include <iostream>
// Use the standard namespace to avoid prefixing std::
using namespace std;

// Function to perform bubble sort on an array
void bubbleSort(int arr[], int n) {
    // Outer loop: iterate through the array n-1 times
    for (int i = 0; i < n - 1; i++) {
        // Flag to track if any swap occurred in this pass
        bool swapped = false;
        // Inner loop: compare adjacent elements, reducing range each pass
        for (int j = 0; j < n - i - 1; j++) {
            // If current element is greater than the next element
            if (arr[j] > arr[j + 1]) {
                // Swap the two elements
                swap(arr[j], arr[j + 1]);
                // Set swapped flag to true
                swapped = true;
            }
        }
        // If no swaps occurred, the array is already sorted, so break early
        if (!swapped) break;
    }
}

// Main function - program entry point
int main() {
    // Initialize an unsorted array of integers
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    // Calculate the number of elements in the array
    int n = sizeof(arr) / sizeof(arr[0]);

    // Call bubbleSort function to sort the array
    bubbleSort(arr, n);

    // Print the sorted array
    cout << "Sorted array using Bubble Sort: ";
    // Loop through the sorted array and print each element
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    // Print a newline at the end
    cout << endl;
    // Return 0 to indicate successful execution
    return 0;
}