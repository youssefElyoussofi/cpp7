#include "Array.hpp"
#include <iostream>
#include <string>

int main()
{
    Array<int> a(3);

    try{
        std::cout << "array obj named \"a\" values after increment: \n";
        for (int i = 0; i < 10; i++)
        {
            a[i] = i + 1;
            std::cout << a[i] << '\n';
        }
    }
    catch(const std::exception& e){
        std::cout << "obj named \"a\" error : " << e.what() << std::endl;
    }
    Array<int> b;
    b = a;
    try{
        std::cout << "array b values :\n";
        unsigned int len = b.size();
        for (unsigned int i = 0; i < len;i++){
            std::cout << b[i] << '\n';
        }
    }
    catch(const std::exception& e){
        std::cout << "obj named \"b\" error : " << e.what() << std::endl;
    }

    Array<char> s1(15);

    try{
        std::string tmp = "hello world";
        for (size_t i = 0;tmp[i];i++)
            s1[i] = tmp[i];
    }
    catch(const std::exception& e){
        std::cout << "obj named \"s1\" error : " << e.what() << std::endl;
    }
    try{
        std::cout << "array of s1 characters :" << std::endl;
        unsigned int len = s1.size();
        for (size_t i = 0;i < len;i++)
            std::cout << s1[i];
        std::cout << std::endl;
    }
    catch(const std::exception& e){
        std::cout << "obj named \"s1\" error : " << e.what() << std::endl;
    }
    return 0;
}