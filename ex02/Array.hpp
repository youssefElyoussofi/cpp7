#ifndef Array_hpp
#define Array_hpp

#include <stdexcept>

template <typename T> class Array
{
    private:
        T* arry;
        unsigned int len;

    public:
        Array():arry(NULL),len(0){}
        Array(unsigned int n):arry(NULL),len(n){
            arry = new T[n]();
        }
        Array(const Array& arr):arry(NULL),len(0){
            *this = arr;
        }
        Array& operator=(const Array& arr){
            if (this == &arr)
                return *this;
            delete[] this->arry;
            this->len = arr.len;
            this->arry = new T[len]();
            for (size_t i = 0; i < static_cast<size_t>(len); i++){
                this->arry[i] = arr.arry[i];
            }
            return *this;
        }
        ~Array(){
            delete[] arry;
        }
        T& operator[](long index){
            if (index >= static_cast<long>(len) || index < 0)
                throw std::out_of_range("index is out of range");
            return this->arry[index];
        }
        unsigned int size(void){return len;}
};

#endif