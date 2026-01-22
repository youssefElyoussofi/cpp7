#include "iter.hpp"
#include <iostream>

template <typename T>
void add(T& src)
{
    src += 5;
}

template <typename T>
void print(const T& i)
{
    std::cout << i ;
}

void print_numbers(int nb)
{
    std::cout << nb << "\n";
}

void print_characters(char c)
{
    std::cout << c;
}

int main()
{
    int arr[5] = {1,2,3,4,5};
    char ptr[] = "abc";


    ::iter(arr,5,add<int>);
    ::iter(ptr,3,add<char>);

    ::iter(arr,5,print_numbers);
    ::iter(ptr,3,print_characters);
    

    return 0;
}