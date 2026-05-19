#include <iostream>         // Include input/output stream library
using namespace std;         // Use standard namespace to avoid std:: prefix

// Function to perform binary search on a sorted array
// Parameters: arr - pointer to array, low - starting index, high - ending index, target - value to find
int binarySearch(int arr[], int low, int high, int target) {
    while (low <= high) {   // Continue while search space is valid
        // Calculate middle index to avoid integer overflow
        int mid = low + (high - low) / 2;

        // If middle element equals target, found it - return index
        if (arr[mid] == target) return mid;
        // If middle element is less than target, search right half
        if (arr[mid] < target) low = mid + 1;
        // If middle element is greater than target, search left half
        else high = mid - 1;
    }
    return -1;              // Target not found, return -1
}

int main() {
    // Define a sorted array of 7 elements
    int arr[] = {11, 22, 33, 44, 55, 66, 77}; // Array must be sorted

    // Calculate number of elements in array
    int size = sizeof(arr) / sizeof(arr[0]);

    // Define the value to search for
    int target = 44;

    // Call binary search function with array bounds 0 to size-1
    int result = binarySearch(arr, 0, size - 1, target);

    // Check if element was found
    if (result != -1) {
        cout << "Element found at index: " << result << endl;  // Print success message
    } else {
        cout << "Element not found." << endl;  // Print failure message
    }
    return 0;               // Return 0 to indicate successful program execution
}