/*
Binary Search
Requirement:
Array must be sorted
*/

#include <iostream>

void binarySearch(int A[], int size, int key) {

    // Search boundaries (INDEXES)
    int low = 0;
    int high = size - 1;

    // Continue while valid search space exists
    while (low <= high) {

        // Find middle index safely
        int mid = low + (high - low) / 2;

        // Check if key found
        if (A[mid] == key) {

            std::cout << "Key found at index: "
                      << mid << std::endl;

            return;
        }

        // Key is greater -> eliminate left half
        else if (key > A[mid]) {

            low = mid + 1;
        }

        // Key is smaller -> eliminate right half
        else {

            high = mid - 1;
        }
    }

    // If loop ends, key does not exist
    std::cout << "Key not found" << std::endl;
}

int main() {

    int A[7] = {1, 3, 5, 7, 9, 11, 13};

    int key;

    std::cout << "Enter key to search: ";
    std::cin >> key;

    binarySearch(A, 7, key);

    return 0;
}