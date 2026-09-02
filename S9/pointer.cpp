#include <iostream>

int main() {
    int value = 42;
    int *ptr = &value; // Pointer to the integer variable

    std::cout << "Value:(*ptr) " << *ptr << std::endl; // Dereferencing the pointer to get the value
    std::cout << "Address(ptr): " << ptr << std::endl; // Printing the address stored in the pointer
    std::cout << "Address (&value): " << &value << std::endl; // Printing the address of the variable
    
}