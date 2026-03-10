/* *****************************************************
* Name: Adrian Vargas
* Assignment: OOP
* Purpose: The purpose of oop.cpp implements functions used
* by main.cpp
******************************************************* */
#include "myarray.h"
#include <iostream>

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
MyArray::~MyArray() {
    delete[] array;
}

int MyArray::getSize() {
    int currentSize = size;
    return currentSize;
}

void MyArray::printArray() {
    int lastIndex = size -1;
    int i = 0;
    
    std::cout << "[";
    
    for (i = 0; i < size; i++) {
        std::cout << array[i];
        
        if (i < lastIndex) {
            std::cout << " ";
        }
    }
    
    std::cout << "]" << std::endl;
}

void MyArray::setArray(int value) {
    int i = 0;
    
    for (i = 0; i < size; i++) {
        array[i] = value;
    }
}
    
