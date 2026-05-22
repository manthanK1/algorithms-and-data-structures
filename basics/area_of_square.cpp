/*
Program:
Calculate area and perimeter of a square

Formulas:
Area = side × side
Perimeter = 4 × side
*/

#include <iostream>

int main() {
     
    double sideOfSquare;
    double areaOfSquare;
    double perimeterOfSquare;


    std::cout << "enter the side of the square:";
    std::cin >> sideOfSquare ;

    if(sideOfSquare < 0){
        std::cout << "invalid"<<std::endl;
    }

    else{
        areaOfSquare = sideOfSquare*sideOfSquare;
        std::cout << "area of the square is :" << areaOfSquare << std::endl;

        perimeterOfSquare = 4 * sideOfSquare;
        std::cout << "perimeter of the square is :" << perimeterOfSquare << std::endl; 
    }
    return 0;

    
}
