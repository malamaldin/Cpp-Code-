#include <iostream>
#include <vector>



int main()
{
    std::vector<int> vect(5,0); // vector of size 5 initialized with 0

    for (int i = 0; i < vect.size(); ++i)
    {
        std::cout << "Enter value for element " << i + 1 << ": ";
        std::cin >> vect[i];
    }

    for (auto itertatr =vect.begin() ; itertatr!= vect.end(); ++itertatr)
    {
        std::cout << *itertatr << " ";
    }

}