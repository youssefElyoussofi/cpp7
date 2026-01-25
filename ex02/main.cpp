#include "Array.hpp"
#include <iostream>

int main()
{
    Array<int> a(3);

    try{
        for (size_t i = 0; i < 10; i++)
        {
            a[i] = i;
            std::cout << a[i] << '\n';
        }
    }
    catch(const std::exception& e){
        std::cout << e.what() << std::endl;
    }
    return 0;
}