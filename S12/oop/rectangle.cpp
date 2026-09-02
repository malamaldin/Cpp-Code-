#include <iostream>
#include "rectangle.h"

void Rectangle::setDimensions(float l, float w)
{
    if (l > 0 && w > 0)
    {
        length = l;
        width = w;
    }
    else
    {
        std::cout << "Length and width must be positive values." << std::endl;
    }
}

// member function to calculate area
float Rectangle::area()
{
    return length * width;
}
float Rectangle::Get_length()
{
    return length;
}
float Rectangle::Get_width()
{
    return width;
}
