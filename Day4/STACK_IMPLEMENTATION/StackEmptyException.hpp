#ifndef STACKEMPTYEXCEPTION_HPP
#define STACKEMPTYEXCEPTION_HPP

#include<stdexcept>
#include<cstring>

class StackEmptyException : public std::exception
{
private:
    char *_msg;
public:
    StackEmptyException() = delete;
    explicit StackEmptyException(const char *msg) {
        /*
            Step 1: Allocate memory space for _msg
        */
        _msg = new char[strlen(msg)+1];
        strcpy(_msg , msg); //destination, source
    }
    ~StackEmptyException() {
        delete _msg;
    }

    StackEmptyException(const StackEmptyException&) = delete;
    StackEmptyException& operator=(const StackEmptyException&)=delete;
    StackEmptyException(StackEmptyException &&) = delete;
    StackEmptyException &operator=(StackEmptyException &&) = delete;

    virtual const char *what() const _GLIBCXX_TXN_SAFE_DYN _GLIBCXX_NOTHROW{
        return _msg;
    }
};

#endif // STACKEMPTYEXCEPTION_HPP





/*
    pop
    throe StackEmptyException("Data is empty")
    [this calls constructor of exception class]
    |
    |
    |
    object of type custom exception
    [Stored in catch Table]

    <objname>.what()  will return _msg
*/