#ifndef Array_hpp
#define Array_hpp

#include <stdexcept>

template <typename T> class Array
{
    private:
        T* arry;
        unsigned int len;

    public:
        Array():len(0),arry(0){}
        Array(unsigned int n):len(n){
            arry = new T[n]();
        }
        Array(const Array& arr):len(0),arry(0){
            *this = arr;
        }
        Array& operator=(const Array& arr){
            delete[] this->arry;
            this->len = arr.len;
            this->arry = new T[len]();
            for (size_t i = 0; i < len; i++){
                this->arry[i] = arr.arry[i];
            }
            return *this;
        }
        ~Array(){
            delete[] arry;
        }
        T& operator[](unsigned int index){
            if (index >= len)
                throw std::out_of_range("index is out of range");
            return this->arry[index];
        }
        unsigned int size(void){return len;}
};

#endif