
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

/************************************************************************************************************** */

// //task 2
// #include<iostream>

// int main()
// {
//     std::cout << "Enter a Number: " << std::endl;
//     int x;
//     std::cin >> x;

//     std::cout<< "x = "<<x<<std::endl;

// }

/********************************************************************************************************* */
//task 3 (transfer distans from mile to kilometer)


// #include<iostream>
// //#define MI_2_KM 1.608  //this method is beter for c languegr to set a constant using (text replacment)

// constexpr double MI_2_KM =1.609;  //this is beter way to save constants in c++ (compile time text replacement)

// int main()
// {
//     std::cout << "Enter the distanse in Mils: ";

//     int Dis=0;
//     std::cin >> Dis ;

//     float km;

//     //Mile = 1.609km
//    // km= Dis * 1.609;

//    km= Dis * MI_2_KM;

//     std::cout << "Distance = " << km << "km" << std::endl;

// }

/************************************************************************************************************** */
// task 4 (Area of a Circle)

#include <iostream>

constexpr float pi = 3.14159;

int main(){

    float r  ;
    float A ;
    std::cout << "Enter the Radios please: ";
    std::cin >> r;
    A= pi * r * r;
    std::cout<< "The Area is = " << A << " Sqare"<<std::endl;

    return 0;
    
}
