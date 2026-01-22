#ifndef iter_hpp
#define iter_hpp

#include <iostream>
#include <string>

template <typename T,typename Func>


void iter(T* arr, size_t len,Func func)
{
    if (!arr)
        return;
    for (size_t i = 0; i < len; i++)
    {
        func(arr[i]);
    }
}



#endif