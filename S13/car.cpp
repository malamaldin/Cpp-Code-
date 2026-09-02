#include <iostream>



// the best practice is to define each class with capitalized first letter
class Rectangle // Empty class definition.
{
    private: // access specifier to define data members
        float length; // data member
        float width;  // data member
        int count=0;

    public: // access specifier to define member functions

        // default constructor to initialize praivate members
        Rectangle()  : length(0.0), width(0.0)
        {   
            count++;
            // or you can initialize inside the constructor body
            // length = 0.0; 
            // width = 0.0;

            std::cout << "Default constructor called. Length and width initialized to 0." << std::endl;
        }
        Rectangle(float l, float w)  : length(l), width(w)
        {   count++;
            std::cout << "Parameterized constructor called. Length and width initialized." << std::endl;
        }
        Rectangle(Rectangle &rect) // copy constructor
        {
            count++;
            length = rect.length;
            width = rect.width;
            std::cout << "Copy constructor called." << std::endl;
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
        int Get_count()
        {
            return count;
        }
        Rectangle merge (Rectangle r1 , Rectangle r2)
        {
            Rectangle r3;
            r3.length = r1.length + r2.length;
            r3.width = r1.width + r2.width;
            return r3;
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
    std::cout << "Area: " << rec.area() << std::endl << std::endl;

    rec.setDimensions(5.0, 3.0); // Call member function to set dimensions

    float length = rec.Get_length();
    float width = rec.Get_width();
    float area = rec.area();
    

    std::cout << "Length: " << length << std::endl;
    std::cout << "Width: " << width << std::endl;
    std::cout << "Area: " << area << std::endl<< std::endl;

    Rectangle rec2; // Create another object using default constructor
    rec2 = rec; // Copy assignment

    std::cout << "Rec2_Length: " << rec2.Get_length() << std::endl;
    std::cout << "Rec2_Width: " << rec2.Get_width() << std::endl;
    std::cout << "Rec2_Area: " << rec2.area() << std::endl<< std::endl;

    Rectangle rec2_copy(rec); // Create another object using copy constructor

    Rectangle rec3;
    rec3 = rec3.merge(rec, rec2); // Merge rec and rec2 into rec3
    std::cout << "Rec3_Length: " << rec3.Get_length() << std::endl;
    std::cout << "Rec3_Width: " << rec3.Get_width() << std::endl;
    std::cout << "Rec3_Area: " << rec3.area() << std::endl<< std::endl;

    std::cout << "Number of Rectangle objects created: " << rec.Get_count() << " " << rec2.Get_count() << " " << rec3.Get_count() << std::endl;

    return 0;
}