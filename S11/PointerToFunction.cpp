// #include <iostream>

// void hello()
// {

//     std::cout << "Hello world" << std::endl;
// }
// void Print(int value )
// {
//     std::cout <<"value = " << value << std::endl;
// }


// int main()
// {
//     hello();    // this line calls the Print function

//     //modern way to declare a pointer to function
//     auto funcPtr = &hello; // declare a pointer to function and assign the address of Print

//     //formal way to declare a pointer to function (function to pointer syntax)
//     void (*funptr)() = &hello; // declare a pointer to function and assign the address of Print

//     funcPtr(); // call the function using the function pointer
//     funptr();  // call the function using the function pointer


//     //pointer to function with parameters
//     void (*printPtr)(int) = &Print; // declare a pointer to function with int parameter
//     printPtr(42); // call the function using the function pointer with an argument

// }

/************************************************************************************ */

// //example of pointer to function as callback
// #include <iostream>
// #include <vector>

// void Print_value(int value);
// void ForEach(const std::vector<int> &values ,void (*func)(int));

// int main()
// {
//     std::vector <int> values={1 , 2 , 5 , 4 , 9 , 3};

//     ForEach(values , &Print_value); // passing function pointer as argument


// }

// // function that will be called via function pointer
// void ForEach(const std::vector<int> &values ,void (*func)(int)) 
// {
//     for (auto value : values)
//     {
//         func(value);
//     }

// }
// // function to be used as a callback 
// void Print_value(int value)
// {
//     std::cout << "value = " << value * 2 << std::endl;

// }

/************************************************************************************ */

// // Solving the last same examle using Lambda
// #include <iostream>
// #include <vector>

// void Print_value(int value);
// void ForEach(const std::vector<int> &values ,void (*func)(int));

// int main()
// {
//     std::vector <int> values={1 , 2 , 5 , 4 , 9 , 3};
//     auto printLambda = [](int value)
//     {
//         std::cout << "value from Lambda = " << value * 3 << std::endl;
//     };
//     // passing function pointer as argument uing Lambda
//     ForEach(values ,printLambda);


// }

// // function that will be called via function pointer
// void ForEach(const std::vector<int> &values ,void (*func)(int)) 
// {
//     for (auto value : values)
//     {
//         func(value);
//     }

// }
// // function to be used as a callback 
// void Print_value(int value)
// {
//     std::cout << "value = " << value * 2 << std::endl;

// }

/************************************************************************************ */


// // Solving the last same examle using std::function & Lambda
#include <iostream>
#include <vector>
#include <functional>


void Print_value(int value);
void ForEach(const std::vector<int> &values , std::function <void (int)> func);

int main()
{
    std::vector <int> values={1 , 2 , 5 , 4 , 9 , 3};

    int i = 10;
    // auto printLambda = [i](int value)
    // {
    //     std::cout << "value from Lambda = " << value * i << std::endl;
    // }; // capture i by value

    auto printLambda = [i](int value) mutable
    {   
        i += 5; // modify i inside the lambda
        std::cout << "value from Lambda = " << value * i << std::endl;
    }; // capture i by value but mutable to allow modification of i inside the lambda

    // auto printLambda = [&i](int value)
    // {
    //     std::cout << "value from Lambda = " << value * i << std::endl;
    // }; // capture i by reference

    // auto printLambda = [=](int value)
    // {
    //     std::cout << "value from Lambda = " << value * i << std::endl;
    // }; // capture all by value

    // auto printLambda = [&](int value)
    // {
    //     std::cout << "value from Lambda = " << value * i << std::endl;
    // }; // capture all by reference

    
    
    // passing function pointer as argument uing Lambda
    ForEach(values ,printLambda);


}

// function that will be called via function pointer
void ForEach(const std::vector<int> &values , std::function<void (int)> func) 
{
    for (auto value : values)
    {
        func(value);
    }

}
// function to be used as a callback 
void Print_value(int value)
{
    std::cout << "value = " << value * 2 << std::endl;

}
