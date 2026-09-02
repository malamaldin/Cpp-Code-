#include<iostream>
using namespace std;

int main()
{
    int a = 10;
    int &ref = a; // ref is a reference to a

    cout << "Value of a: " << a << endl;          // Output the value of a
    cout << "Value of ref: " << ref << endl;      // Output the value of ref (which is the same as a)

    ref = 20; // Modifying ref will modify a

    cout << "After modifying ref:" << endl;
    cout << "Value of a: " << a << endl;          // Output the modified value of a
    cout << "Value of ref: " << ref << endl;      // Output the modified value of ref

    // we have to initialize reference while declaration
    // int &ref2; // This will cause a compilation error

}