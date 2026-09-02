// the best practice is to define each class with capitalized first letter
class Rectangle // Empty class definition.
{
    private: // access specifier
        float length; // data member
        float width;  // data member

    public: // access specifier
        // member function  to set length and width (declaration only)
        void setDimensions(float l, float w);
        float area();
        float Get_length();
        float Get_width();
        
};