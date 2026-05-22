/*
Program:
Calculate sum from 1 to k

Example:
1 + 2 + 3 + 4 + 5 = 15
*/

#include <iostream>

int main() {

    int k;

    // Stores running total
    long long  sum = 0;

    std::cout << "Enter the value of k: ";
    std::cin >> k;

    // Loop from 1 to k
    for (int i = 1; i <= k; i++) {

        // Add current value of i into existing sum
        sum = sum + i;}

    // Final total
    std::cout << "Final sum is: " << sum << std::endl;

    return 0;
}