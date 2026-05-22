#include <iostream>

int main() {

    int x, y;

    std::cout << "Enter value of x: ";
    std::cin >> x;

    std::cout << "Enter value of y: ";
    std::cin >> y;

    if (x < y) {

        std::cout << "x is minimum" << std::endl;

    } 
    else if (y < x) {

        std::cout << "y is minimum" << std::endl;

    } 
    else {

        std::cout << "Both numbers are equal" << std::endl;

    }

    return 0;
}