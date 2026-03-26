/* *****************************************************
* Name: Adrian Vargas
* Assignment: OOP
* Purpose: This program demonstrates object oriented programming concepts in C++ by 
* implementing a custom MyArray class. The programm dynamically creates an
* integer array using a constructor, performs operations on the array including
* setting values, generating random numbers, retrieving and modifying elements,
* calculating the sum and mean, reversing the array, and displaying the results.
******************************************************* */

#include "main.h"

int main() {
/* *************************
* This function test the MyArray class by creating array objects,
* preforming operations on the array, and displaying the results to 
* verify correct functionality.
*
* @param na : na
* @return (int) : 0 on success, or non zero error code
* @exception na : na
* @note na : na
************************* */
    // seed the random number generator
    srand(static_cast<unsigned int>(time(nullptr)));

    bool okay = false; // used to track if array creation was successful

    MyArray *arr = nullptr; // create outside try/catch scope
  
    try {
        arr = new MyArray(-1); // This should throw an exception
        okay = true;
    } catch (int e) {
        std::cout << "Caught exception: Invalid array size. Error code: " << e << std::endl;
    }

    //create an instance of MyArray with good value
    try {
        arr = new MyArray(10); // This should throw an exception
        okay = true;
    } catch (int e) {
        std::cout << "Caught exception: Invalid array size. Error code: " << e << std::endl;
    }

    if (okay) {   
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

        // get a random element, not first and not last
        int randomIndex = rand() % (arr->getSize() - 2) + 1; // ensures index is between 1 and size-2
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

        //set a random element, not first and not last, to 777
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
       
    } else {
        std::cout << "Array creation failed. Exiting program." << std::endl;
    }
  return 0;
}
