#include <iostream>

struct Car // defining a struct named Car with capital C is the best practice
{
    std::string brand;
    std::string color;
    std::string model;    
    int MaxSpeed;
    int year;

    void printInfo() 
    {
        std::cout << "Car Brand: " << brand << ", Color: " << color << ", Model: " << model << ", Max Speed: " << MaxSpeed << ", Year: " << year << std::endl;
    }
};

void input (Car &car) 
{
    std::cout << "Enter car brand: ";
    std::cin >> car.brand;
    std::cout << "Enter car color: ";
    std::cin >> car.color;
    std::cout << "Enter car model: ";
    std::cin >> car.model;
    std::cout << "Enter car max speed: ";
    std::cin >> car.MaxSpeed;
    std::cout << "Enter car year: ";
    std::cin >> car.year;

}

void printCar(const Car &s) 
{
    std::cout << "Car Brand: " << s.brand << ", Color: " << s.color << ", Model: " << s.model << ", Max Speed: " << s.MaxSpeed << ", Year: " << s.year << std::endl;
}

int main()
{
    // Creating an instance of the struct Car
    Car x;
    x.brand = "BMW";
    x.color = "Black";  
    x.model = "X5";
    x.MaxSpeed = 300;
    x.year = 2022;
    x.printInfo();

    // Creating another instance of the struct Car
    Car y = {"Audi", "White", "A6", 250, 2021}; // we have to provide values in the order of declaration
    y.printInfo();

    input(x);
    printCar(x);


    //Pointer to struct
    Car *ptr = &y; // pointer to struct Car
    ptr->printInfo(); // accessing struct members using pointer using arrow operator "->"

}
