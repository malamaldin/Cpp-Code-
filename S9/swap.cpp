#include<iostream>
#include <array>



// swap using pointers
void swap(int *x , int *y)  
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

/// swap using references
void swap2(int &x , int &y)
{
    int temp = x;
    x = y;
    y = temp;
}

int main()
{
    int x = 3 ;
    int y = 4 ;

    std::cout << "Before Swap: " << std::endl;
    std::cout << "x: " << x << " y: " << y << std::endl;
    swap(&x , &y);
    std::cout << "After Swap: " << std::endl; 
    std::cout << "x: " << x << " y: " << y << std::endl;


     std::array <int,3> arr ;

}