/* *****************************************************
* Name: Adrian Vargas
* Assignment: OPP, Sorting, and Searching
* Purpose: Defines the MyArray class and  its members.
******************************************************* */

#ifndef MYARRAY_H
#define MYARRAY_H

#include <iostream>

class MyArray {

private:
/* ****************
* Attributes
******************* */  

  int* array;
  int size;
  bool sorted;
  void swap(int*, int*);
  void updateSorted();
  int linearSearch(int);
  int binarySearch(int, int, int);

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
  bool getSorted();
    
/* *****************
* Setters/Mutators
******************** */

  void setArray(int);
  bool setElement(int index, int value);
  bool setRandom(int, int);
  bool resizeArray(int);
    
/* ********************
* Methods
*********************** */

  bool reverseArray();
  int sum();
  int mean();
  void sort();
  int findElement(int);
    
/* ****************
* Printing method
******************* */   

  void printArray();
    
    
};

#endif /* MYARRAY_H */

