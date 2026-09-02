#include<iostream>

int main()
{
    float grade ;
    std::cout << "Enter your grade: ";
    std::cin >> grade;  

    for(;;)       //infinite loop alternative 
    while (true)  // Infinite loop
    {
       
        if (grade >= 90.0) {
            std::cout << "Your grade is A." << std::endl;
        } 
        else if (grade >= 80.0) {
            std::cout << "Your grade is B." << std::endl;
        } 
        else if (grade >= 70.0) {
            std::cout << "Your grade is C." << std::endl;
        } 
        else if (grade >= 60.0) {
            std::cout << "Your grade is D." << std::endl;
        } 
        else {
            std::cout << "Your grade is F." << std::endl;
        }

    }   
}