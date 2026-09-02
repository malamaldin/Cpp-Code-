
// static variable example
#include <iostream>

void func ();
inline void print (std::string msg);


int main()
{
    func();     // Call 1  to func to remember value of x
    func();     // Call 2   to see the incremented value of x 
    func();     // Call 3   to see the latest value of x and additional increment again

    print("This is an inline function example."); // Call to inline function

}


void func ()
{
    // static variable initialization that retains its value between function calls
    static int x = 0; // static variable to remember value between function calls
    x++;
    std::cout << "x = " << x << std::endl;
}

// inline function definition to the siple functions that aare called frequently 
inline void print (std::string msg) 
{
    std::cout << msg << std::endl;
}