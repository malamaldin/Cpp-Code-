#include<iostream>
#include <array>
#include <algorithm>

void inputArray(std::array<int, 3> &arr);
void printArray(const std::array<int, 3> &arr);

int main()
{   
    std::array<int, 5> arr;
    std::array<int, 5> arr2;
    inputArray(arr);
    printArray(arr2);
    arr.swap(arr2);
    printArray(arr);
    arr.fill(0); // Filling the array with 0s
    printArray(arr2);

    
}

void inputArray(std::array<int, 5> &arr) {
    std::cout << "Enter 3 integers: ";
    for (int &element : arr) {
        std::cin >> element;
    }
}
void printArray(const std::array<int, 5> &arr) {
    std::cout << "Array elements: ";
    for (const int &element : arr) {
        std::cout << element << " ";
    }
    std::cout << std::endl;
}