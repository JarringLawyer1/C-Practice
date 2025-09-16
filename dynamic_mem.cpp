#include <iostream>

int main() {
    int *pNum = nullptr;

    pNum = new int;
    
    std::cout << pNum << std::endl; //will give us the address
    std::cout << *pNum << std::endl; //will give us the value held at that address because of the dereference operator

    *pNum = 25; //assigning a value to our dereferenced pointer

    std::cout << pNum << std::endl;
    std::cout << *pNum << std::endl;

    delete pNum; //we are deleting the memory from the heap

    std::cout << pNum << std::endl; 
    std::cout << *pNum << std::endl;    //error we deleted this!!! 

    //lets dynamically ddelete an array now
    char *pGrades = nullptr; //creating our pointer that will point to the dnamically allocated char[] array
    int size;

    std::cout << "How many grades to enter in?" << std::endl;
    std::cin >> size;


    pGrades = new char[size];

    for(int i = 0; i < size; i++) {
        std::cout << "Enter grade #" << i + 1 << std::endl;
        std::cin >> pGrades[i]; 
    }

    for (int i = 0; i < size; i++) {
        std::cout << pGrades[i] << " "; 
    }

    std::cout << std::endl;

    delete[] pGrades;

    return 0;
}