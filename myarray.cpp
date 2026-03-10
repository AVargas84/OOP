/* *****************************************************
* Name: Adrian Vargas
* Assignment: OOP
* Purpose: The purpose of oop.cpp implements functions used
* by main.cpp
******************************************************* */
#include "myarray.h"
#include <iostream>
#include <cstblid>

MyArray::MyArray(int s) {
    if (s<=0) {
        throw s;
    }
    
    size = s;
    array = new int[size];
    
    int i = 0;
    for (i = 0; i < size; i++) {
        array[i] = 0;
    }
}
