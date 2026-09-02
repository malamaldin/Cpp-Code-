#include <iostream>

int main()
{
    std::cout << "Function Overloading Example" << std::endl;

    int x = 3 , y = 4 , z = 5 ;
    double a = 5.5 , b = 6.6;

}

// Function to add two integers
/*
to demonstrate function overloading, we have defined two functions with 
the same name 'add' but with different parameter types or no of input paramitars.
*/
int add(int x, int y)
{
    return x + y;
}

// Function to add two doubles
double add(double a, double b)
{
    return a + b;
}

// Function to add three integers
int add(int x, int y, int z)
{
    return x + y + z;
}