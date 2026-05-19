// Include the iostream header for input/output operations
#include <iostream>
// Use the standard namespace to avoid prefixing std::
using namespace std;

// Function to partition the array around a pivot element
int partition(int arr[], int low, int high) {
    // Choose the last element as the pivot
    int pivot = arr[high]; 
    // Index of the smaller element (indicates the position just before the first element greater than pivot)
    int i = (low - 1); 

    // Traverse the array from low to high-1
    for (int j = low; j < high; j++) {
        // If the current element is smaller than the pivot
        if (arr[j] < pivot) {
            // Increment the index of the smaller element
            i++; 
            // Swap the current element with the element at index i
            swap(arr[i], arr[j]);
        }
    }
    // Place the pivot element at its correct position (after all smaller elements)
    swap(arr[i + 1], arr[high]);
    // Return the partition index (position of the pivot)
    return (i + 1);
}

// Function to perform quick sort on an array
void quickSort(int arr[], int low, int high) {
    // Base case: if low is less than high, the subarray has more than one element
    if (low < high) {
        // Partition the array and get the pivot index
        int pi = partition(arr, low, high);
        // Recursively sort elements before the pivot
        quickSort(arr, low, pi - 1);
        // Recursively sort elements after the pivot
        quickSort(arr, pi + 1, high);
    }
}

// Main function - program entry point
int main() {
    // Initialize an unsorted array of integers
    int arr[] = {10, 7, 8, 9, 1, 5};
    // Calculate the number of elements in the array
    int n = sizeof(arr) / sizeof(arr[0]);

    // Call quickSort on the entire array
    quickSort(arr, 0, n - 1);

    // Print the sorted array
    cout << "Sorted array using Quick Sort: ";
    // Loop through the sorted array and print each element
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    // Print a newline at the end
    cout << endl;
    // Return 0 to indicate successful execution
    return 0;
}