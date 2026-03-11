/* *****************************************************
* Name: Adrian Vargas
* Assignment: OOP
* Purpose: main.h includes standard libraries required by main.cpp
******************************************************* */

#ifndef MYARRAY_H
#define MYARRAY_H

class MyArray {
private:
    int* array;
    int size;

public:
    MyArray(int);
    ~MyArray();
    int getSize();
    void printArray();
    void setArray(int);
    bool setRandom(int, int);
    int getElement(int);
    bool setElement(int, int);
    int sum();
    int mean();
    bool reverseArray();
    
  
};
#endif /* MYARRAY_H */

