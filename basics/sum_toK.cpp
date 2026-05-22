/*
Program:
Find the largest k such that:

1 + 2 + 3 + ... + k <= target
*/

#include <iostream>

int main() {

    int target;

    // Stores running total
    int sum = 0;

    std::cout << "Enter target value: ";
    std::cin >> target;

    // Start counting from 1
    int k = 1;

    // Keep adding while sum does not exceed target
    while (sum + k <= target) {

        sum = sum + k;

        k++;
    }

    // k becomes one step ahead after loop
    std::cout << "Largest valid k is: " << k - 1 << std::endl;

    std::cout << "Final sum reached: " << sum << std::endl;

    return 0;
}