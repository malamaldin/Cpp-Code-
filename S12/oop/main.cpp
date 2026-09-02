#include <iostream>
#include "rectangle.h"


// // the best practice is to define each class with capitalized first letter
// class Rectangle // Empty class definition.
// {
//     private: // access specifier
//         float length; // data member
//         float width;  // data member

//     public: // access specifier
//         // member function to set length and width
//         void setDimensions(float l, float w)
//         {   if (l > 0 && w > 0)
//             {
//                 length = l;
//                 width = w;
//             } 
//             else
//             {
//                 std::cout << "Length and width must be positive values." << std::endl;
//             }
//         }

//         // member function to calculate area
//         float area()
//         {
//             return length * width;
//         }
//         float Get_length()
//         {
//             return length;
//         }
//         float Get_width()
//         {
//             return width;
//         }
// };


int main()
{
    Rectangle rec; // Create an object of Rectangle class (instantiation)

    rec.setDimensions(5.0, 3.0); // Call member function to set dimensions

    float length = rec.Get_length();
    float width = rec.Get_width();
    float area = rec.area();
    

    std::cout << "Length: " << length << std::endl;
    std::cout << "Width: " << width << std::endl;
    std::cout << "Area: " << area << std::endl;
    
}