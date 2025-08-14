#ifndef UNIQUE_POINTER_H
#define UNIQUE_POINTER_H
#include<iostream>

template <typename T>
class unique_pointer
{
private:
    T* _mptr;
public:
    unique_pointer(T* ptr) : _mptr(ptr){
        ptr = nullptr; //null is allocated to user variable and value is copied into _mptr
    };

    unique_pointer(const T*) = delete;
    unique_pointer& operator=(const T*) = delete;

    unique_pointer(T* &&) = default;
    unique_pointer &operator=(T* &&) = default;

    void Release(){
        delete _mptr;
        _mptr = nullptr;
    }
    ~unique_pointer(){
        delete mptr;
        _mptr = nullptr;
    }
};



#endif // UNIQUE_POINTER_H
