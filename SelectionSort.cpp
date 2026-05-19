// Include the iostream header for input/output operations
#include <iostream>
// Use the standard namespace to avoid prefixing std::
using namespace std;

// Function to perform selection sort on an array
void selectionSort(int arr[], int n) {
    // Outer loop: iterate through the array (except the last element)
    for (int i = 0; i < n - 1; i++) {
        // Assume the current position holds the minimum element
        int minIndex = i;
        // Inner loop: find the minimum element in the unsorted portion
        for (int j = i + 1; j < n; j++) {
            // If a smaller element is found, update minIndex
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        // Swap the found minimum element with the element at position i
        swap(arr[i], arr[minIndex]);
    }
}

// Main function - program entry point
int main() {
    // Initialize an unsorted array of integers
    int arr[] = {29, 10, 14, 37, 13};
    // Calculate the number of elements in the array
    int n = sizeof(arr) / sizeof(arr[0]);

    // Call selectionSort function to sort the array
    selectionSort(arr, n);

    // Print the sorted array
    cout << "Sorted array using Selection Sort: ";
    // Loop through the sorted array and print each element
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    // Print a newline at the end
    cout << endl;
    // Return 0 to indicate successful execution
    return 0;
}