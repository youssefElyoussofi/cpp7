#ifndef iter_hpp
#define iter_hpp

#include <iostream>
#include <string>

template <typename T,typename Func>
void iter(T* arr,const size_t len, Func func)
{
    if (!arr)
        return;
    for (size_t i = 0; i < len; i++)
    {
        func(arr[i]);
    }
}

template <typename T>
void print(const T& i)
{
    std::cout << i << " ";
}


#endif