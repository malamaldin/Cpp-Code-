// #include<iostream>

// int main()
// {

//     std::cout << "Enter 2 Numbers" << std::endl;
//     int x,y;
//     std::cin >> x >> y;

//     std::cout << "inter desired operation" << std::endl;

//     char op;// + * / - 
//     int result;
//     std::cin >> op;

//     switch (op)
//     {
//     case '+':
//         result = x + y;
//         std::cout << "Result: " << result << std::endl;
//         break;
//     case '-':
//         result = x - y;  
//         std::cout << "Result: " << result << std::endl;
//         break;
//     case '*':     
//         result = x * y;  
//         std::cout << "Result: " << result << std::endl;
//         break;
//     case '/':
//         if (y != 0)
//         {
//             float div_result = static_cast<float>(x) / static_cast<float>(y);
//             std::cout << "Result: " << div_result << std::endl;
//         }
//         else
//         {
//             std::cout << "Division by zero error!" << std::endl;
//         }
//         break;
//         case '%':
//         if (y != 0)
//         {
//             result = x % y;  
//             std::cout << "Result: " << result << std::endl;
//         }
//         else
//         {
//             std::cout << "Modulus by zero error!" << std::endl;
//         }
    
//     default:
//         break;
//     }
// }


/************************************************************************************** */
// trying to make it better with functions
// #include<iostream>

// int add(int x, int y);
// int subtract(int x, int y);
// int multiply(int x, int y);
// float divide(int x, int y) ; 
// int modulus(int x, int y);

// int main()
// {

//     std::cout << "Enter 2 Numbers" << std::endl;
//     int x,y;
//     std::cin >> x >> y;

//     std::cout << "inter desired operation" << std::endl;

//     char op;// + * / - 
//     float result;
//     std::cin >> op;

//     switch (op)
//     {
//     case '+':
//         result = add( x, y);
//         std::cout << "Result: " << result << std::endl;
//         break;
//     case '-':
//         result = subtract( x, y);  
//         std::cout << "Result: " << result << std::endl;
//         break;
//     case '*':     
//         result = multiply( x, y);  
//         std::cout << "Result: " << result << std::endl;
//         break;
//     case '/':
//         result = divide(x,y);
//         std::cout << "Result: " << result << std::endl;
//         break;
//         case '%':
//         result = modulus(x,y);
//         std::cout << "Result: " << result << std::endl;
//         break;
    
//     default:
//         break;
//     }
// }


// int add(int x, int y)
// {
//     return x + y;
// }

// int subtract(int x, int y)
// {
//     return x - y;
// }

// int multiply(int x, int y)
// {
//     return x * y;
// }

// float divide(int x, int y)
// {
//     if (y != 0)
//     {
//         return static_cast<float>(x) / static_cast<float>(y);
//     }
//     else
//     {
//         std::cerr << "Division by zero error!" << std::endl;
//         return 0.0f; // or handle error as appropriate
//     }
// }
// int modulus(int x, int y)
// {
//     if (y != 0)
//     {
//         return x % y;
//     }
//     else
//     {
//         std::cerr << "Modulus by zero error!" << std::endl;
//         return 0; // or handle error as appropriate
//     }
// }

/************************************************************************************* */

// // just to show type casting
// #include<iostream>

// int main(){


// int x=7;
// int y=2;
// float z;

// z = static_cast<float>(x)/static_cast<float>(y); //to make the result stored float not int

// std::cout<< z << std::endl;

// }


/************************************************************************************* */

// try to make header and impl files

// #include <iostream>
// #include "calc_header.h"


// int main()
// {

//     std::cout << "Enter 2 Numbers" << std::endl;
//     int x,y;
//     std::cin >> x >> y;

//     std::cout << "inter desired operation" << std::endl;

//     char op;// + * / - 
//     float result;
//     std::cin >> op;

//     switch (op)
//     {
//     case '+':
//         result = add( x, y);
//         std::cout << "Result: " << result << std::endl;
//         break;
//     case '-':
//         result = subtract( x, y);  
//         std::cout << "Result: " << result << std::endl;
//         break;
//     case '*':     
//         result = multiply( x, y);  
//         std::cout << "Result: " << result << std::endl;
//         break;
//     case '/':
//         result = divide(x,y);
//         std::cout << "Result: " << result << std::endl;
//         break;
//         case '%':
//         result = modulus(x,y);
//         std::cout << "Result: " << result << std::endl;
//         break;
    
//     default:
//         break;
//     }
// }


// int add(int x, int y)
// {
//     return x + y;
// }

// int subtract(int x, int y)
// {
//     return x - y;
// }

// int multiply(int x, int y)
// {
//     return x * y;
// }

// float divide(int x, int y)
// {
//     if (y != 0)
//     {
//         return static_cast<float>(x) / static_cast<float>(y);
//     }
//     else
//     {
//         std::cerr << "Division by zero error!" << std::endl;
//         return 0.0f; // or handle error as appropriate
//     }
// }
// int modulus(int x, int y)
// {
//     if (y != 0)
//     {
//         return x % y;
//     }
//     else
//     {
//         std::cerr << "Modulus by zero error!" << std::endl;
//         return 0; // or handle error as appropriate
//     }
// }



/************************************************************************************* */

// // final version with header and impl files
// #include <iostream>
// #include "calc_header.h"
// // #include "calc_impl.cpp"  //this is not profisional we can't include cpp file

// int main()
// {
//     char op;// + * / - 
//     float result;
//     std::cout << "Enter 2 Numbers" << std::endl;
//     int x,y;
//     std::cin >> x >> y;

//     std::cout << "inter desired operation" << std::endl;

    
//     std::cin >> op;

//     switch (op)
//     {
//     case '+':
//         result = add( x, y);
//         std::cout << "Result: " << result << std::endl;
//         break;
//     case '-':
//         result = subtract( x, y);  
//         std::cout << "Result: " << result << std::endl;
//         break;
//     case '*':     
//         result = multiply( x, y);  
//         std::cout << "Result: " << result << std::endl;
//         break;
//     case '/':
//         result = divide(x,y);
//         std::cout << "Result: " << result << std::endl;
//         break;
//         case '%':
//         result = modulus(x,y);
//         std::cout << "Result: " << result << std::endl;
//         break;
    
//     default:
//         break;
//     }
// }

/****************************************************************************************************** */
// //sting manipulation

// #include <iostream>

// int main()
// {
//     std::string name;

//     // we can initialize string in 3 ways [ () or =  or {} ]
//     // std::string addedstring {"Corner"};
//     // std::string addedstring = "Corner";
//     const std::string addedstring (" Corner"); // if we wrote const we can't change it later in code

//     std::cout << "Enter your name: " << std::endl;
//     std::cin >> name;
//     name+= addedstring; // neme = name + addedstring
//     std::cout << "Name: " << name << std::endl;


     
// }

/****************************************************************************************************** */
// array manipulation
#include <iostream>
#include <array>

int main ()
{
    // const int size = 5;
    // int numbers[size];
    std::array <int, 5> numbers; // std::array<type, size> name  
    ;
    std::cout << "Enter " << numbers.size() << " numbers: " << std::endl;

    for (int i = 0; i < numbers.size() ; ++i)
    {
        std::cin >> numbers[i];
    }

    std::cout << "You entered: " << std::endl;
    for (int i = 0; i < numbers.size() ; ++i)
    {
        std::cout << numbers[i] << " ";
    }
    std::cout << std::endl;
    
    // printing using another method range-based for loop

    // for (int num : numbers)
    // {
    //     std::cout << num << " ";
    // }
    for (auto num : numbers) // auto deduces the type automatically by accessing the container
    {
        std::cout << num << " ";
    }
    std::cout << std::endl;

    return 0;
}