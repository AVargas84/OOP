/* *****************************************************
* Name: Adrian Vargas
* Assignment: OOP, Sorting, and Searching
* Purpose: This program demonstrates object oriented programming
* concepts in C++ by implementing and testing a custom MyArray
* class. The program tests constructors, exception handling,
* overloaded methods, array modification, random values,
* resizing, reversing, sorting, and sorted status tracking,
* and searching using both linear and recursive binary search.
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
    int firstElement = 0;
    int lastElement = 0;
    int randomIndex = 8;
    int randomElement = 0;
    int total = 0;
    int meanValue = 0;
    int size = 0;
    int element = 0;
    int badIndex = 0;
    int i = 0;
    int halfSize = 0;
    int tripleSize = 0;
    int foundIndex = -1;
    int searchValue = 0;
  
    try {
        arr = new MyArray(-1); // This should throw an exception
    } catch (int e) {
        std::cout << "Caught exception: Invalid array size. Error code: " << e << std::endl;
    }
 
        // create valid array
        arr = new MyArray(10);
        std::cout << "Array of size " << arr->getSize() << " created." << std::endl;
        arr->printArray();
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        arr->setArray(50);
        std::cout << "Array after setting all elements to 50:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
     
        arr->setRandom(-2, 4);
        std::cout << "Array after setting random values from -2 to 4:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        std::cout << std::endl;

        //attempt to set to random numbers 3 to 3
        arr->setRandom(3, 3);
        std::cout << "Array after setting random values from 3 to 3:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        //attempt to set to random numbers 10 to 1
        arr->setRandom(10, 1);
        std::cout << "Array after setting random values from 10 to 1:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        std::cout << std::endl;

        //attempt to set to random numbers 1 to 100
        arr->setRandom(1, 100);
        std::cout << "Array after setting random values from 1 to 100:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
  
        firstElement = arr->getElement(0);
        std::cout << "First element: " << firstElement << std::endl;

        // get the last element
        lastElement = arr->getElement(arr->getSize() - 1);
        std::cout << "Last element: " << lastElement << std::endl;

        randomElement = arr->getElement(randomIndex);
        std::cout << "Random element at index " << randomIndex << ": " << randomElement << std::endl;
        std::cout << std::endl;
   
        arr->setElement(0, 999);
        std::cout << "Array after setting first element to 999:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        std::cout << std::endl;

        // set the last element to 888
        arr->setElement(arr->getSize() -1, 888);
        std::cout << "Array after setting last element to 888:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        std::cout << std::endl;

        //set element at index 8 to 777
        arr->setElement(randomIndex, 777);
        std::cout << "Array after setting element at index " << randomIndex << " to 777:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
    
        total = arr->sum();
        std::cout << "Sum of array elements: " << total << std::endl;
        // the mean of the array
        meanValue = arr->mean();
        std::cout << "Mean of array elements: " << meanValue << std::endl;
        std::cout << std::endl;
        
        arr->reverseArray();
        std::cout << "Array after reversing:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        
        std::cout << "Testing new and/or modified code..." << std::endl;
        std::cout << std::endl;
        
        size = arr->getSize();
        badIndex = static_cast<int>(size * 1.5);
        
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
        
        halfSize = size / 2;
        
        std::cout << "resizing array to the same size" << std::endl;
        if (arr->resizeArray(size)) {
            std::cout << "Array resized to " << arr->getSize() << "." << std::endl;
        } else { 
            std::cout << "Array failed to resize." << std::endl;
        }
        
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        std::cout << "resizing array to 1/2 the size: " << halfSize << std::endl;
        
        if (arr->resizeArray(halfSize)) {
            std::cout << "Array resized to " << arr->getSize() << "." << std::endl;
            arr->printArray();
        } else {
            std::cout << "Array failed to resize." << std::endl;
        }
        
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
         
        tripleSize = arr->getSize() * 3;
        
        std::cout << "resizing array to 3x the size: " << tripleSize << std::endl;
        
        if (arr->resizeArray(tripleSize)) {
            std::cout << "Array resized to " << arr->getSize() << "." << std::endl;
            arr->printArray();
        } else {
            std::cout << "Array failed to resize." << std::endl;
        }
        
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        std::cout << "resizing array to 0 size:" << std::endl;
        
        if (arr->resizeArray(0)) {
            std::cout << "Array resized to " << arr->getSize() << "." << std::endl;
            arr->printArray();
        } else {
            std::cout << "Array failed to resize." << std::endl;
        }
        
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        std::cout << "Test 1: sorted -> unsorted using setElement()" << std::endl;
        arr->resizeArray(5);
        arr->setElement(0, 1);
        arr->setElement(1, 2);
        arr->setElement(2, 3);
        arr->setElement(3, 4);
        arr->setElement(4, 5);
        std::cout << "Before change:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag before: " << arr->getSorted() << std::endl;
        arr->setElement(2, 0);
        std::cout << "After changing index 2 to 0:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag after: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        std::cout << "Test 2: unsorted -> sorted using setElement()" << std::endl;
        arr->resizeArray(3);
        arr->setElement(0, 1);
        arr->setElement(1, 5);
        arr->setElement(2, 3);
        std::cout << "Before change:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag before: " << arr->getSorted() << std::endl;
        arr->setElement(1, 2);
        std::cout << "After changing index 1 to 2:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag after: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        std::cout << "Test 3: sorted -> sorted using setElement()" << std::endl;
        arr->resizeArray(4);
        arr->setElement(0, 1);
        arr->setElement(1, 2);
        arr->setElement(2, 3);
        arr->setElement(3, 4);
        std::cout << "Before change:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag before: " << arr->getSorted() << std::endl;
        arr->setElement(2, 3);
        std::cout << "After changing index 2 to 3:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag after: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        std::cout << "Test 4: unsorted -> unsorted using setElement()" << std::endl;
        arr->resizeArray(3);
        arr->setElement(0, 4);
        arr->setElement(1, 1);
        arr->setElement(2, 3);
        std::cout << "Before change:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag before: " << arr->getSorted() << std::endl;
        arr->setElement(2, 2);
        std::cout << "After changing index 2 to 2:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag after: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        
        std::cout << "Test 5: invalid setElement() index" << std::endl;
        std::cout << "Before invalid call:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag before: " << arr->getSorted() << std::endl;
        if (arr->setElement(-1, 99)) {
            std::cout << "setElement succeeded unexpectedly." << std::endl;
        } else {
            std::cout << "setElement failed for index -1 as expected." << std::endl;
        }
        if (arr->setElement(arr->getSize(), 99)) {
            std::cout << "setElement succeeded unexpectedly." << std::endl;
        } else {
            std::cout << "setElement failed for out of range index as expected." << std::endl;
        }
        std::cout << "After invalid calls:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag after: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        std::cout << "Test 6: sort() on unsorted array" << std::endl;
        arr->resizeArray(5);
        arr->setElement(0, 4);
        arr->setElement(1, 2);
        arr->setElement(2, 5);
        arr->setElement(3, 1);
        arr->setElement(4, 3);
        std::cout << "Before sort:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag before: " << arr->getSorted() << std::endl;
        arr->sort();
        std::cout << "After sort:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag after: " << arr->getSorted() << std::endl;
        std::cout << std::endl;

        std::cout << "Test 7: sort() on already sorted array" << std::endl;
        std::cout << "Before second sort:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag before: " << arr->getSorted() << std::endl;
        arr->sort();
        std::cout << "After second sort:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag after: " << arr->getSorted() << std::endl;
        std::cout << std::endl;

        std::cout << "Test 8: resizeArray() shrink sorted -> sorted" << std::endl;
        arr->resizeArray(5);
        arr->setElement(0, 1);
        arr->setElement(1, 2);
        arr->setElement(2, 3);
        arr->setElement(3, 4);
        arr->setElement(4, 5);
        std::cout << "Before resize:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag before: " << arr->getSorted() << std::endl;
        arr->resizeArray(3);
        std::cout << "After resize to 3:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag after: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        std::cout << "Test 9: resizeArray() shrink unsorted -> sorted" << std::endl;
        arr->resizeArray(3);
        arr->setElement(0, 1);
        arr->setElement(1, 5);
        arr->setElement(2, 3);
        std::cout << "Before resize:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag before: " << arr->getSorted() << std::endl;
        arr->resizeArray(2);
        std::cout << "After resize to 2:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag after: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        std::cout << "Test 10: resizeArray() shrink unsorted -> unsorted" << std::endl;
        arr->resizeArray(3);
        arr->setElement(0, 4);
        arr->setElement(1, 1);
        arr->setElement(2, 3);
        std::cout << "Before resize:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag before: " << arr->getSorted() << std::endl;
        arr->resizeArray(2);
        std::cout << "After resize to 2:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag after: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        std::cout << "Test 11: resizeArray() grow sorted array" << std::endl;
        arr->resizeArray(3);
        arr->setElement(0, 1);
        arr->setElement(1, 2);
        arr->setElement(2, 3);
        std::cout << "Before resize:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag before: " << arr->getSorted() << std::endl;
        arr->resizeArray(5);
        std::cout << "After resize to 5:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag after: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        std::cout << "Test 12: resizeArray() grow unsorted array" << std::endl;
        arr->resizeArray(3);
        arr->setElement(0, 4);
        arr->setElement(1, 1);
        arr->setElement(2, 3);
        std::cout << "Before resize:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag before: " << arr->getSorted() << std::endl;
        arr->resizeArray(5);
        std::cout << "After resize to 5:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag after: " << arr->getSorted() << std::endl;
        std::cout << std::endl;
        
        std::cout << "Testing new search test code..." << std::endl;
        std::cout << std::endl;
        
        std::cout << "Test 13: findElement() on unsorted array" << std::endl;
        arr->resizeArray(5);
        arr->setElement(0, 35);
        arr->setElement(1, 5);
        arr->setElement(2, 25);
        arr->setElement(3, 45);
        arr->setElement(4, 15);
        std::cout << "Array contents:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        
        searchValue = 25;
        foundIndex = arr->findElement(searchValue);
        std::cout << "Searching for " << searchValue << ": index = " << foundIndex
        << std::endl;
        
        searchValue = 100;
        foundIndex = arr->findElement(searchValue);
        std::cout << "Searching for " << searchValue << ": index = " << foundIndex
        << std::endl;
        std::cout << std::endl;
        
        std::cout << "Test 14: findElement() on sorted array" << std::endl;
        arr->sort();
        std::cout << "Array contents after sort:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        
        searchValue = 5;
        foundIndex = arr->findElement(searchValue);
        std::cout << "Searching for first element " << searchValue
                  << ": index = " << foundIndex << std::endl;
                  
        searchValue = 25;
        foundIndex = arr->findElement(searchValue);
        std::cout << "Searching for middle element " << searchValue
                  << ": index = " << foundIndex << std::endl;
                  
        searchValue = 45;
        foundIndex = arr->findElement(searchValue);
        std::cout << "Searching for last element " << searchValue
                  << ": index = " << foundIndex << std::endl;
                  
        searchValue = 100;
        foundIndex = arr->findElement(searchValue);
        std::cout << "Searching for missing element " << searchValue
                  << ": index = " << foundIndex << std::endl;
        std::cout << std::endl;
        
        std::cout << "Test 15: findElement() on single element array" << std::endl;
        arr->resizeArray(1);
        arr->setElement(0, 42);
        std::cout << "Array contents:" << std::endl;
        arr->printArray();
        std::cout << "Sorted flag: " << arr->getSorted() << std::endl;
        
        searchValue = 42;
        foundIndex = arr->findElement(searchValue);
        std::cout << "Searching for " << searchValue << ": index = " << foundIndex
                  << std::endl;
        
        searchValue = 10;
        foundIndex = arr->findElement(searchValue);
        std::cout << "Searching for " << searchValue << ": index = " << foundIndex
                  << std::endl;
        
        delete arr;
        arr = nullptr;
        
  return 0;     
  
}
