#include<iostream>
#include <array>

int main()
{
    std::array<int, 5> list ;

    // std::array<int,5>::iterator iter; // defining iterator for array

    std::cout << "Enter 5 integers: " << std::endl;

    //also we can define the iterator inside the for loop by auto keyword
    for (auto iter = list.begin(); iter != list.end(); ++iter)  // iterating through the array using iterator
    {
        std::cin >> *iter;
    }

     for (auto iter = list.begin(); iter != list.end(); ++iter)
    {
        std::cout << *iter << " "   ;
    }
}