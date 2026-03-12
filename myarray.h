/* *****************************************************
* Name: Adrian Vargas
* Assignment: OOP
* Purpose: main.h includes standard libraries required by main.cpp
******************************************************* */

#ifndef MYARRAY_H
#define MYARRAY_H

class MyArray {
private:
/* ************************
* Attributes
*************************** */

    int* array; 
    int size;

public:

/* ************************
* Constructors/Destructor
*************************** */

    MyArray(int);
    ~MyArray();
    
/* *****************
* Getters/Accessors
******************** */

    int getSize();
    int getElement(int);
    
/* *****************
* Setters/Mutators
******************** */

    void setArray(int);
    bool setRandom(int, int);
    bool setElement(int, int);
    
/* ********************
* Calculation Methods
*********************** */

    int sum();
    int mean();
    
/* ****************
* Printing method
******************* */   

    void printArray();
    
/* ******************
* Utility Method
********************* */ 

    bool reverseArray();
    
};

#endif /* MYARRAY_H */

