/* *****************************************************
* Name: Adrian Vargas
* Assignment: OOP
* Purpose: The purpose of oop.cpp implements functions used
* by main.cpp
******************************************************* */
#include "myarray.h"
#include <iostream>
#include <cstdlib>

MyArray::MyArray(int s) {
    if (s <= 0) {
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
  return size;
}

void MyArray::printArray() {
    int i = 0;
    
    std::cout << "[";
    
    for (i = 0; i < size; i++) {
        std::cout << array[i] << " ";
    }
    
    std::cout << "\b]" << std::endl;
}

void MyArray::setArray(int value) {
    int i = 0;
    
    for (i = 0; i < size; i++) {
        array[i] = value;
    }
}
bool MyArray::setRandom(int firstValue, int secondValue) {
    int i = 0;
    int low = 0; 
    int high = 0;
    int range = 0;
    bool success = true;
    
    if (firstValue == secondValue) {
        setArray(firstValue);
    } else {
        if (firstValue < secondValue) {
            low = firstValue;
            high = secondValue;
        } else {
            low = secondValue;
            high = firstValue;
        }
        
        range = high - low + 1;
        
        for (i = 0; i < size; i++) {
            array[i] = rand() % range + low;
        }
    }
    return success;
}
int MyArray::getElement(int index) {
    int value = 0;
    
    if (index >= 0 && index < size) {
        value = array[index];
    }
    
    return value;
}

bool MyArray::setElement(int value, int index) {
    bool success = false;
    
    if (index >= 0 && index < size){
        array[index] = value;
        success = true;
    }
    
    return success;
}

int MyArray::sum() {
    int total = 0;
    int i = 0;
    
    for (i = 0; i < size; i++){
        total = total + array[i];
    }
    
    return total;
}

int MyArray::mean() {
    int average = 0;
    int total = 0;
    
    total = sum();
    average = total/size;
    
    return average;
}

bool MyArray::reverseArray() {
    int left = 0;
    int right = size - 1;
    int temp = 0;
    bool success = true;
    
    for (left = 0; left < size / 2; left++) {
        right = size - 1 - left;
        
        temp = array[left];
        array[left] = array[right];
        array[right] = temp;
    }
    
    return success;
}
