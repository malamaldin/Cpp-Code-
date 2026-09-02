#include <iostream>



// the best practice is to define each class with capitalized first letter
class Rectangle // Empty class definition.
{
    private: // access specifier to define data members
        float length; // data member
        float width;  // data member

    public: // access specifier to define member functions

        // default constructor to initialize praivate members
        Rectangle()  : length(0.0), width(0.0)
        {
            // or you can initialize inside the constructor body
            // length = 0.0; 
            // width = 0.0;

            std::cout << "Default constructor called. Length and width initialized to 0." << std::endl;
        }
        Rectangle(float l, float w)  : length(l), width(w)
        {
            std::cout << "Parameterized constructor called. Length and width initialized." << std::endl;
        }
        // member function to set length and width
        void setDimensions(float l, float w)
        {   if (l > 0 && w > 0)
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
        float area()
        {
            return length * width;
        }
        float Get_length()
        {
            return length;
        }
        float Get_width()
        {
            return width;
        }
    ~Rectangle() // destructor to clean up resources
    {
        std::cout << "Destructor called. Rectangle object is being destroyed." << std::endl;
    }
};


int main()
{
    // Rectangle rec; // Create an object of Rectangle class (instantiation)
    Rectangle rec(2.0, 4.0); // Create an object of Rectangle class using parameterized constructor
    std::cout << "Length: " << rec.Get_length() << std::endl;
    std::cout << "Width: " << rec.Get_width() << std::endl;
    std::cout << "Area: " << rec.area() << std::endl;

    rec.setDimensions(5.0, 3.0); // Call member function to set dimensions

    float length = rec.Get_length();
    float width = rec.Get_width();
    float area = rec.area();
    

    std::cout << "Length: " << length << std::endl;
    std::cout << "Width: " << width << std::endl;
    std::cout << "Area: " << area << std::endl;
    
}