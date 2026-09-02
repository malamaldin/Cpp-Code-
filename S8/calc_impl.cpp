#include<iostream>
#include "calc_header.h"

int add(int x, int y)
{
    return x + y;
}

int subtract(int x, int y)
{
    return x - y;
}

int multiply(int x, int y)
{
    return x * y;
}

float divide(int x, int y)
{
    if (y != 0)
    {
        return static_cast<float>(x) / static_cast<float>(y);
    }
    else
    {
        std::cerr << "Division by zero error!" << std::endl;
        return 0.0f; // or handle error as appropriate
    }
}
int modulus(int x, int y)
{
    if (y != 0)
    {
        return x % y;
    }
    else
    {
        std::cerr << "Modulus by zero error!" << std::endl;
        return 0; // or handle error as appropriate
    }
}
