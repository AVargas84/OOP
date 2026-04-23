/* *****************************************************
* Name: Adrian Vargas
* Assignment: OOP and Sorting
* Purpose: The file implements the MyArray class functions used
* by main.cpp
******************************************************* */
#include "myarray.h"

MyArray::MyArray(int s) {
/* *************************
* This constructor initializes a MyArray object by allocating
* dynamic memory for an integer array of a specified size and
* setting all elements to zero.
*
* @param (s) : size of the array to allocate
* @return (na) : constructors do not return values
* @exception (int) : throws the size if the provided size is
* less than or equal to zero
* @note na : na
************************* */
    if (s <= 0) {
        throw s;
    }
    
    size = s;
    array = new int[size];
    
    for (int i = 0; i < size; i++) {
        array[i] = 0;
    }
    sorted = true;
}

MyArray::~MyArray() {
/* *************************
* This destructor releases the dynamically allocated memory
* used by the array when the MyArray object is destroyed.
*
* @param na : na
* @return na : na
* @exception na : na
* @note Prevents memory leaks
************************* */
    delete[] array;
}

int MyArray::getSize() {
/* *************************
* This function returns the number of elements in the array.
*
* @param na : na
* @return (int) : size of the array
* @exception na : na
* @note na : na
************************* */
  return size;
}

void MyArray::swap(int* first, int* second) {
/* *************************
* This function swaps the values of two integers using
* pointer parameters.
*
* @param (first, second) : pointers to the two integers
* whose values will be exchanged
* @return na : na
* @exception na : na
* @note na: na
************************* */
    int temp = *first;
    *first = *second;
    *second = temp;
}
void MyArray::printArray() {
/* *************************
* This function prints the contents of the array to the
* console in a formatted list surrounded by brackets.
*
* @param na : na
* @return na : na
* @exception na : na
* @note na : na
************************* */
    
    std::cout << "[";
    
    for (int i = 0; i < size; i++) {
        std::cout << array[i] << " ";
    }
    
    std::cout << "\b]" << std::endl;
}

void MyArray::setArray(int value) {
/* *************************
* This function sets all elements in the array to the
* same specified integer value.
*
* @param (value) : integer value to assign to each element
* in the array
* @return na : na
* @exception na : na
* @note na : na 
************************* */
    
    for (int i = 0; i < size; i++) {
        array[i] = value;
    }
    sorted = true;
}

bool MyArray::setRandom(int firstValue, int secondValue) {
/* *************************
* This function fills the array with random integers within
* a specified range defined by two values. After populating
* the array, it determines whether the array is sorted and
* updates the sorted flag accordingly.
*
* @param (firstValue, secondValue) : two integers defining
* the inclusive range for random number generation
* @return (bool) : true if operation completes successfully
* @exception na : na
* @note na : na
************************* */
    int low = 0; 
    int high = 0;
    int range = 0;
    bool success = true;
    bool stillSorted = true;
    int i = 0;
    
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
        
        for (int i = 0; i < size; i++) {
            array[i] = rand() % range + low;
        }
        
        if (size <= 1) {
            sorted = true;
        } else {
            stillSorted = true;
            i = 0;
            
            while (i < size -1 && stillSorted) {
                if (array[i] > array[i + 1]) {
                    stillSorted = false;
                }
                i++;
            }
            sorted = stillSorted;
          }
    }
    return success;  
}
int MyArray::getElement(int index) {
/* *************************
* This function retrieves the value of an element at a
* specified index within the array.
*
* @param (index) : position of the element to retrieve
* @return (int) : value stored at the specified index
* @exception (int) : throws the index if it is out of range
* @note Uses exception handling to avoid ambiguous return values
************************* */
   if (index < 0 || index >= size) {
      throw index;
  } 

  return array[index];
}

bool MyArray::getElement(int *iptr, int index) {
/* *************************
* This function retrieves the value of an element at a
* specified index and stores it in the provided pointer.
*
* @param (iptr, index) : pointer to store the element value,
* and the index of the element to retrieve
* @return (bool) : true if index is valid and value is stored,
* otherwise false.
* @exception na : na
* @note Demonstrates pointer parameter usage and function overloading 
************************* */
    bool success = false;
    *iptr = 0;

    if (index >= 0 && index < size) {
        *iptr = array[index];
        success = true;
    }

    return success;
}

bool MyArray::getSorted() {
/* *************************
* This function returns the current sorted status of the array.
*
* @param na : na
* @return (bool) : true if the array is sorted in ascending
* order, otherwise false
* @exception na : na
* @note na : na
************************* */
    return sorted;
}
bool MyArray::setElement(int index, int value) {
/* *************************
* This function assigns a specified value to an element
* at a given index in the array. After assigning the value,
* it updates the sorted flag to reflect whether the array
* is currently in ascending order.
*
* @param (index, value) : index where the value should be
* stored and the integer value to assign
* @return (bool) : true if the index is valid and the value
* was assigned, otherwise false
* @exception na : na
* @note na : na
************************* */
    bool success = false;
    bool wasSorted = false;
    bool stillSorted = true;
    int i = 0;
    
    if (index >= 0 && index < size) {
        wasSorted = sorted;
        array[index] = value;
        success = true;
        
        if (size <= 1) {
            sorted = true;
        } else if (wasSorted) {
            stillSorted = true;
              
            if (index > 0) {
                if (array[index -1] > array[index]) {
                    stillSorted = false;
                }
            }
            if (index < size -1 && stillSorted) {
                if (array[index] > array[index +1]) {
                    stillSorted = false;
                }
            }
            
            sorted = stillSorted;
        } else {
            stillSorted = true;
            i = 0;
            
            while (i < size -1 && stillSorted) {
              if (array[i] > array[i + 1]) {
                  stillSorted = false;
              }
              i++;
            }
            sorted = stillSorted;
          }
        }
    return success;
}

int MyArray::sum() {
/* *************************
* This function calculates the sum of all elements in
* the array.
*
* @param na : na
* @return (int) : total sum of the array elements
* @exception na : na
* @note na : na
************************* */
    int total = 0;
    
    for (int i = 0; i < size; i++){
        total = total + array[i];
    }
    
    return total;
}

int MyArray::mean() {
/* *************************
* This function calculates the average value of the
* elements in the array.
*
* @param na : na
* @return (int) : average value of the array elements
* @exception na : na
* @note na : na
************************* */
  return sum() / size; 
}

bool MyArray::reverseArray() {
/* *************************
* This function reverses the order of elements in the
* array by swapping elements from the beginning and
* end toward the center. After reversing, it updates
* the sorted flag to reflect the new array order.
*
* @param na : na
* @return (bool) : true when the operation completes
* successfully
* @exception na : na
* @note na : na
************************* */
    int left = 0;
    int right = size - 1;
    bool success = true;
    bool stillSorted = true;
    int i = 0;
    
    for (left = 0; left < size / 2; left++) {
        right = size - 1 - left;
        swap(&array[left], &array[right]);
    }
    
    if (size <= 1) {
        sorted = true;
    } else {
        stillSorted = true;
        i = 0;
        
        while (i < size -1 && stillSorted) {
            if (array[i] > array[i + 1]) {
                stillSorted = false;
            }
            i++;
        }
        
        sorted = stillSorted;
    }
    
    return success;
}

bool MyArray::resizeArray(int newSize) {
/* *************************
* This function resizes the array to a new specified size.
* It allocates new dynamic memory, copies existing elements,
* and initializes any new elements to zero. After resizing,
* it updates the sorted flag to reflect whether the array
* is currently in ascending order.
*
* @param (newSize) : the new size of the array
* @return (bool) : true if resize is successful, false if
* new size is invalid or equal to current size
* @exception na : na
* @note Releases old memory to prevent memory leaks
************************* */
    bool resized = false;
    bool wasSorted = false;
    bool stillSorted = true;
    int* newArray = nullptr;
    int elementsToCopy = 0;
    int oldSize = 0;
    int i = 0;
    
    if (newSize >= 1 && newSize != size) {
        wasSorted = sorted;
        oldSize = size;
        newArray = new int[newSize];
        
        if (newSize < size) {
            elementsToCopy = newSize;
        } else {
            elementsToCopy = size;
        }
        
        for (i = 0; i < elementsToCopy; i++) {
            newArray[i] = array[i];
        }
        
        for (i = elementsToCopy; i < newSize; i++) {
            newArray[i] = 0;
        }
        
        delete[] array;
        array = newArray;
        size = newSize;
        resized = true;
        
        if (size <= 1) {
            sorted = true;
        } else if (newSize < oldSize) {
            if (wasSorted) {
                sorted = true;
            } else {
                stillSorted = true;
                i = 0;
                
                while (i < size -1 && stillSorted) {
                    if (array[i] > array[i + 1]) {
                        stillSorted = false;
                    }
                    i++;
                }
                
                sorted = stillSorted;
            }
        } else {
            stillSorted = true;
            i = 0;
            
            while (i < size -1 && stillSorted) {
                if (array[i] > array[i + 1]) {
                    stillSorted = false;
                }
                i++;
            }
            
            sorted = stillSorted;
        }           
    }
    
    return resized;
}
  
void MyArray::sort() {
/* *************************
* This function sorts the array in ascending order using
* bubble sort. If the array is already sorted, no action
* is taken. The algorithm uses early stopping so that
* unnecessary passes are avoided once the array is sorted.
*
* @param na : na
* @return na : na
* @exception na : na
* @note na : na
************************* */
    bool swapped = true;
    int i = 0;
    int j = 0;

    if (!sorted) {
        for (i = 0; i < size - 1 && swapped; i++) {
            swapped = false;

            for (j = 0; j < size - i - 1; j++) {
                if (array[j] > array[j + 1]) {
                    swap(&array[j], &array[j + 1]);
                    swapped = true;
                }
            }
        }

        sorted = true;
    }
}
    
int MyArray::findElement(int value) {
    int index = -1;
    
    if (sorted) {
        index = binarySearch(value, 0, size -1);
    } else {
        index = linearSearch(value);
    }
    return index;
}

int MyArray::linearSearch(int value) {
    int index = -1;
    int i = 0;
    
    for (i = 0; i < size && index == -1; i++) {
        if (array[i] == value) {
            index = i;
        }
    }
    
    return index;
}

int MyArray::binarySearch(int value, int left, int right) {
    int result = -1;
    int middle = 0;
    
    if (left <= right) {
        middle = (left + right) / 2;
        
        if (array[middle] == value) {
            result = middle;
        } else if (value < array[middle]) {
            result = binarySearch(value, left, middle -1);
        } else {
            result = binarySearch(value, middle + 1, right);
        }
    }
    
    return result;
}

