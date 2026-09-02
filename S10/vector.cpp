#include <iostream>
#include <vector>

void inpout_vector(std::vector<int> &vect);
void print_vector(const std::vector<int> &vect);

int main()
{
    std::vector<int> vect(5,0); // vector of size 5 initialized with 0
    std::cout << "Enter Input Valus: " << std::endl;
    inpout_vector(vect); 
    
    std::cout << "The values in the vector are: " << std::endl;
    print_vector(vect);
    std::cout << std::endl;
    std::cout << "The Size is = " << vect.size(); // prints the size of the vector

}

void inpout_vector(std::vector<int> &vect)
{
    for (auto &val : vect)
    {
        std::cin >> val;
    }
    
}

void print_vector(const std::vector<int> &vect)
{
    for (auto val : vect)
    {
        std::cout << val << " ";
    }

}