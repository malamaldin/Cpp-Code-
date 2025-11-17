
// //prin hello world code//

// #include<iostream>
// #include "calculater.h" //user define library

// //to store methods or varials we use namespace
// namespace hi
// {
//     int x ;
// } // namespace hi


// int main ()
// {
//     /*
//     using namespace std:  //if i don't want to wite std:: evry line

//     :: cald resolutin scope to acses the namespace like std

//     << cald inserter opreter to take thing that i will put in the left and put it in the right

//     std::uint19_t   it's used to make all devices store the variable with the same size in deferant devices
//     */

//     std::cout << "Hello World" << std::endl ;  


// }



#include<iostream>

int main()
{
    std::cout << "Enter a Number: " << std::endl;
    int x;
    std::cin >> x;

    std::cout<< "x = "<<x<<std::endl;

}