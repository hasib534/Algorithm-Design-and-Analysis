#include <iostream> // Include input/output stream library
using namespace std; // Use standard namespace to avoid std:: prefix

int linearSearch(int arr[], int size, int target) { // Function to perform linear search
    for (int i = 0; i < size; i++) { // Loop through each element in the array
        if (arr[i] == target) { // Check if current element matches the target
            return i; // Element found, return its index
        }
    }
    return -1; // Element not found, return -1
}

int main() { // Main function - program entry point
    int arr[] = {23, 45, 12, 8, 99, 56}; // Define an integer array with sample values
    int size = sizeof(arr) / sizeof(arr[0]); // Calculate the number of elements in the array
    int target = 99; // Define the value to search for in the array

    int result = linearSearch(arr, size, target); // Call linear search function and store result

    if (result != -1) { // Check if the element was found
        cout << "Element found at index: " << result << endl; // Print the index where element was found
    } else { // If element was not found
        cout << "Element not found in the array." << endl; // Print message indicating element not found
    }
    return 0; // Return 0 to indicate successful program execution

}