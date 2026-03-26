/* *****************************************************
* Name: Adrian Vargas
* Assignment: OOP
* Purpose: myarray.h includes standard libraries required by myarray.cpp
******************************************************* */

#ifndef MYARRAY_H
#define MYARRAY_H
#include <iostream>
#include <cstdlib>

class MyArray {

private:
/* ****************
* Attributes
******************* */  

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
  bool getElement(int*, int);
    
/* *****************
* Setters/Mutators
******************** */

  void setArray(int);
  bool setElement(int, int);
  bool setRandom(int, int);
  bool resizeArray(int);
    
/* ********************
* Methods
*********************** */

  bool reverseArray();
  int sum();
  int mean();
    
/* ****************
* Printing method
******************* */   

  void printArray();
    
    
};

#endif /* MYARRAY_H */

