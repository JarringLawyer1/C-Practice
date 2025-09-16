#include <iostream>

struct student{         //our student its kind of like its own dat type
    std::string name;   //variables in a struct are knon as members!
    double gpa;
    bool enrolled = true; //WE CAN INITIALIZE DEFAULT VALUES HERE
};                      //dont forget the senicolon!

int main () {
    student student1;
    student1.name = "Spongebob";    //we can access class members with a '.' or the class ember access operator
    student1.gpa = 3.2;
    //student1.enrolled = true;     //this isnt neeed becasue we have the default value set to true!

    std::cout << student1.name << '\n' << student1.gpa << '\n' << student1.enrolled << std::endl;

    student student2;
    student2.name = "Patrick";    
    student2.gpa = 3.9;
    student2.enrolled = false;

    std::cout << student2.name << '\n' << student2.gpa << '\n' << student2.enrolled << std::endl;

    student student3;
    student3.name = "Squidward";   
    student3.gpa = 2.9;
    student3.enrolled = false;

    std::cout << student3.name << '\n' << student3.gpa << '\n' << student3.enrolled << std::endl;

    return 0;
}