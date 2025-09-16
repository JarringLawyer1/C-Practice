#include <iostream>

int main() {

    std::string cars[][3] = {
                            {"Mustang", "Escape", "F-150"}, //we are creating a 2D array; a 1D array only needs [rows] not [rowws][columns]
                            {"Corvette", "Equinox", "Silverado"},
                            {"Challenger", "Durango", "RAM"}
                            };

    
    std::cout << "FORD:" << std::endl;
    std::cout << cars[0][0] << std::endl;
    std::cout << cars[0][1] << std::endl;
    std::cout << cars[0][2] << std::endl;
    std::cout << std::endl;

    std::cout << "CHEVY:" << std::endl;
    std::cout << cars[1][0] << std::endl;
    std::cout << cars[1][1] << std::endl;
    std::cout << cars[1][2] << std::endl;
    std::cout << std::endl;

    std::cout << "DODGE:" << std::endl;
    std::cout << cars[2][0] << std::endl;
    std::cout << cars[2][1] << std::endl;
    std::cout << cars[2][2] << std::endl;
    std::cout << std::endl;

    //iterating through the array using nested loops
    std::cout << "Iterating through the 2D array" << std::endl;
    int rows = sizeof(cars)/sizeof(cars[0]); //we are gettng the memory sie of one row and dividing by memory of one car, give us how many elements we have
    int columns = sizeof(cars[0])/sizeof(cars[0][0]);

    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < columns; j++) {
            std::cout << cars[i][j] << " ";
        }
        std::cout << std::endl;
    }
    

    return 0;
}