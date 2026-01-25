#include "iter.hpp"
#include <iostream>

void increment_number(int& nb)
{
    nb += 1;
}

int main()
{
    int arr[5] = {1,2,3,4,5};
    const char* str = "ABC";
    const size_t size = 3; 

    ::iter(arr,5,increment_number);

    std::cout << "numbers : \n";
    ::iter(arr,5,print<int>);
    std::cout << std::endl;

    std::cout << "characters : \n";
    ::iter(str,size,print<char>);
    std::cout << std::endl;

    return 0;
}