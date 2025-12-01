#include<iostream>

int main()
{
    std::cout << "Enter the distanse in Mils: ";

    int Dis=0;
    std::cin >> Dis ;

    float km;

    km= Dis * 1.609;

    std::cout << "The Distance in km= " << km << "km" << std::endl;



}