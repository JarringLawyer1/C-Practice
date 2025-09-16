#include <iostream>

class Human{
    public:
        std::string name = "Rick"; //we can set defaut vaues here!
        std::string occupation = "scientist";
        int age = 70;

        void eat() {
            std::cout << "This person is eating\n";
        }
        void drink() {
            std::cout << "This person is driing\n";
        }
        void sleep() {
            std::cout << "This person is sleeping\n";
        }

}; //never forget the ; at the end of the class

class Car{
    public:
        std::string make;
        std::string model;
        int year;
        std::string color;

        void accelerate() {
            std::cout << "You stepped on the gas!\n";
        }
        void brake() {
            std::cout << "YOu stepped on the brakes!\n";
        }
};

int main() {

    //object = A collection of attributes and methdos
    //  (Methods)They can have charcteristics and could perform actions
    //  Can be used to mimic real world items (ex. Phone, Book, Dog) / attributes = characteristics
    //  Created from a class hich acts as a "blue-print"

    Human human1;
    Human human2;

    human2.name = "Morty";//to overwrite the attribute we aign them after ur object is created
    human2.occupation = "student";
    human2.age = 15;

    //we can access out object attribute using the . notation
    std::cout << human1.name << std::endl;
    std::cout << human1.occupation << std::endl;
    std::cout << human1.age << std::endl;

    //classes can also perform tasks! (methods)
    human1.eat();
    human1.drink();
    human1.sleep();

    //we can access out object attribute using the . notation
    std::cout << human2.name << std::endl;
    std::cout << human2.occupation << std::endl;
    std::cout << human2.age << std::endl;

    //classes can also perform tasks! (methods)
    human2.eat();
    human2.drink();
    human2.sleep();


    Car car1;

    car1.make = "Ford";
    car1.model = "Mustang";
    car1.year = 2023;
    car1.color = "silver";

    std::cout << car1.make << std::endl;
    std::cout << car1.model << std::endl;
    std::cout << car1.year << std::endl;
    std::cout << car1.color << std::endl;

    car1.accelerate();
    car1.brake();

    return 0;
}