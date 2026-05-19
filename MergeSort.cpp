// Include the iostream header for input/output operations
#include <iostream>
// Use the standard namespace to avoid prefixing std::
using namespace std;

// Function to merge two sorted subarrays into one sorted array
void merge(int arr[], int l, int m, int r) {
    // Calculate the size of the left subarray
    int n1 = m - l + 1;
    // Calculate the size of the right subarray
    int n2 = r - m;

    // Create temporary arrays to hold the left and right subarrays
    int L[n1], R[n2];

    // Copy data from arr to the left temporary array
    for (int i = 0; i < n1; i++) L[i] = arr[l + i];
    // Copy data from arr to the right temporary array
    for (int j = 0; j < n2; j++) R[j] = arr[m + 1 + j];

    // Initialize indices for left (i), right (j), and merged array (k)
    int i = 0, j = 0, k = l;
    // Merge the two temporary arrays back into arr[l..r]
    while (i < n1 && j < n2) {
        // If the current element of L is smaller or equal
        if (L[i] <= R[j]) {
            // Place the element from L into the merged array
            arr[k] = L[i];
            // Move to the next element in L
            i++;
        } else {
            // Place the element from R into the merged array
            arr[k] = R[j];
            // Move to the next element in R
            j++;
        }
        // Move to the next position in the merged array
        k++;
    }

    // Copy any remaining elements from the left subarray
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    // Copy any remaining elements from the right subarray
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

// Function to perform merge sort on an array
void mergeSort(int arr[], int l, int r) {
    // Base case: if the subarray has 0 or 1 element, it is already sorted
    if (l >= r) return;
    // Calculate the middle index to divide the array
    int m = l + (r - l) / 2;
    // Recursively sort the left half
    mergeSort(arr, l, m);
    // Recursively sort the right half
    mergeSort(arr, m + 1, r);
    // Merge the two sorted halves
    merge(arr, l, m, r);
}

// Main function - program entry point
int main() {
    // Initialize an unsorted array of integers
    int arr[] = {38, 27, 43, 3, 9, 82, 10};
    // Calculate the number of elements in the array
    int n = sizeof(arr) / sizeof(arr[0]);

    // Call mergeSort on the entire array
    mergeSort(arr, 0, n - 1);

    // Print the sorted array
    cout << "Sorted array using Merge Sort: ";
    // Loop through the sorted array and print each element
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    // Print a newline at the end
    cout << endl;
    // Return 0 to indicate successful execution
    return 0;
}