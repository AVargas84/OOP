/* *****************************************************
* Name: Adrian Vargas
* Assignment: Classes and Objects
* Purpose: This program demonstrates object oriented programming concepts in C++ by 
* implementing a custom MyArray class. The program dynamically creates an
* integer array using a constructor, performs operations on the array including
* setting values, generating random numbers, retrieving and modifying elements,
* calculating the sum and mean, reversing the array, using overloaded
* getElement methods with exception handling and pointer parameters, resizing
* the array, and displaying the results.
******************************************************* */

#include "main.h"

int main() {
/* *************************
* This function tests the MyArray class by creating array objects,
* performing operations on the array, and displaying the results to 
* verify correct functionality.
*
* @param na : na
* @return (int) : 0 on success, or non zero error code
* @exception na : na
* @note na : na
************************* */
    // seed the random number generator
    srand(static_cast<unsigned int>(time(nullptr)));

    MyArray *arr = nullptr; // create outside try/catch scope
  
    try {
        arr = new MyArray(-1); // This should throw an exception
    } catch (int e) {
        std::cout << "Caught exception: Invalid array size. Error code: " << e << std::endl;
    }
 
        // create valid array
        arr = new MyArray(10);
        std::cout << "Array of size " << arr->getSize() << " created." << std::endl;
        arr->printArray();
        std::cout << std::endl;
        
        arr->setArray(50);
        std::cout << "Array after setting all elements to 50:" << std::endl;
        arr->printArray();
        std::cout << std::endl;
     
        arr->setRandom(-2, 4);
        std::cout << "Array after setting random values from -2 to 4:" << std::endl;
        arr->printArray();
        std::cout << std::endl;

        //attempt to set to random numbers 3 to 3
        arr->setRandom(3, 3);
        std::cout << "Array after setting random values from 3 to 3:" << std::endl;
        arr->printArray();
        std::cout << std::endl;
        
        //attempt to set to random numbers 10 to 1
        arr->setRandom(10, 1);
        std::cout << "Array after setting random values from 10 to 1:" << std::endl;
        arr->printArray();
        std::cout << std::endl;

        //attempt to set to random numbers 1 to 100
        arr->setRandom(1, 100);
        std::cout << "Array after setting random values from 1 to 100:" << std::endl;
        arr->printArray();
        std::cout << std::endl;
  
        int firstElement = arr->getElement(0);
        std::cout << "First element: " << firstElement << std::endl;

        // get the last element
        int lastElement = arr->getElement(arr->getSize() - 1);
        std::cout << "Last element: " << lastElement << std::endl;

        // get element 8
        int randomIndex = 8; // ensures index is 8
        int randomElement = arr->getElement(randomIndex);
        std::cout << "Random element at index " << randomIndex << ": " << randomElement << std::endl;
        std::cout << std::endl;
   
        arr->setElement(999, 0);
        std::cout << "Array after setting first element to 999:" << std::endl;
        arr->printArray();
        std::cout << std::endl;

        // set the last element to 888
        arr->setElement(888, arr->getSize() - 1);
        std::cout << "Array after setting last element to 888:" << std::endl;
        arr->printArray();
        std::cout << std::endl;

        //set element at index 8 to 777
        arr->setElement(777, randomIndex);
        std::cout << "Array after setting element at index " << randomIndex << " to 777:" << std::endl;
        arr->printArray();
        std::cout << std::endl;
    
        int total = arr->sum();
        std::cout << "Sum of array elements: " << total << std::endl;
        // the mean of the array
        int mean_value = arr->mean();
        std::cout << "Mean of array elements: " << mean_value << std::endl;
        std::cout << std::endl;
        
        arr->reverseArray();
        std::cout << "Array after reversing:" << std::endl;
        arr->printArray();
        std::cout << std::endl;
        
        
        std::cout << "Testing new and/or modified code..." << std::endl;
        std::cout << std::endl;
        
        int size = arr->getSize();
        int element = 0;
        int badIndex = static_cast<int>(size * 1.5);
        int i = 0;
        
        std::cout << "printing the array element by element using int getElement(int);"
        << std::endl;
        std::cout << "(going one too far to test out of range)" << std::endl;
        
        for (i = 0; i <= size; i++) {
            try {
                element = arr->getElement(i);
                std::cout << "Element at index " << i << ": " << element << std::endl;
            } catch (int e) {
                std::cout << "Index " << e << " is out of range." << std::endl;
            }
        }
        
        std::cout << std::endl;
        
        std::cout << "attempting to get element [size * 1.5] using: int getElement(int);"
        << std::endl;
        
        try {
            element = arr->getElement(badIndex);
            std::cout << "Element at index " << badIndex << ": " << element << std::endl;
        } catch (int e) {
            std::cout << "Index " << e << " is out of range." << std::endl;
        }
        
        std::cout << std::endl;
        
        std::cout << "printing the array element by element using bool getElement(int*, int);"
        << std::endl;
        std::cout << "(going one too far to test out of range)" << std::endl;
        
        for (i = 0; i <= size; i++) {
            if (arr->getElement(&element, i)) {
                std::cout << element << std::endl;
            } else {
                std::cout << "Index " << i << " is out of range." << std::endl;
            }
        }
        
        std::cout << std::endl;
        
        std::cout << "attempting to get element [size * 1.5] using: bool getElement(int*, int);"
        <<std::endl;
        
        if (arr->getElement(&element, badIndex)) {
            std::cout << element << std::endl;
        } else { 
            std::cout << "Index " << badIndex << " is out of range." << std::endl;
        }
        std::cout << std::endl;
        
        int halfSize = size / 2;
        int tripleSize = 0;
        
        std::cout << "resizing array to the same size" << std::endl;
        if (arr->resizeArray(size)) {
            std::cout << "Array resized to " << arr->getSize() << "." << std::endl;
        } else { 
            std::cout << "Array failed to resize." << std::endl;
        }
        
        std::cout << std::endl;
        
        std::cout << "resizing array to 1/2 the size: " << halfSize << std::endl;
        
        if (arr->resizeArray(halfSize)) {
            std::cout << "Array resized to " << arr->getSize() << "." << std::endl;
            arr->printArray();
        } else {
            std::cout << "Array failed to resize." << std::endl;
        }
        
        std::cout << std::endl;
         
        tripleSize = arr->getSize() * 3;
        
        std::cout << "resizing array to 3x the size: " << tripleSize << std::endl;
        
        if (arr->resizeArray(tripleSize)) {
            std::cout << "Array resized to " << arr->getSize() << "." << std::endl;
            arr->printArray();
        } else {
            std::cout << "Array failed to resize." << std::endl;
        }
        
        std::cout << std::endl;
        
        std::cout << "resizing array to 0 size:" << std::endl;
        
        if (arr->resizeArray(0)) {
            std::cout << "Array resized to " << arr->getSize() << "." << std::endl;
            arr->printArray();
        } else {
            std::cout << "Array failed to resize." << std::endl;
        }
        
        delete arr;
        arr = nullptr;
        
  return 0;     
  
}
