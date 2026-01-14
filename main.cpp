/***************************
* your comment header here
 * *************************/

#include "main.h"

int main() {
    // seed the random number generator
    srand(static_cast<unsigned int>(time(nullptr)));

    bool okay = false; // used to track if array creation was successful

    /* TODO create MyArray class STUB in myarray.h and myarray.cpp
     * TODO then uncomment this code to test
     *
    MyArray *arr = nullptr; // create outside try/catch scope
     */
    //create an instance of MyArray with a bad value

    /*
     * TODO create the constructor in main.cpp and then
     * TODO uncomment this code to test array creation and exception handling.
     *
    try {
        arr = new MyArray(0); // This should throw an exception
        okay = true;
    } catch (int e) {
        std::cout << "Caught exception: Invalid array size " << e << std::endl;
    }

    //create an instance of MyArray with good value
    try {
        arr = new MyArray(10); // This should throw an exception
        okay = true;
    } catch (int e) {
        std::cout << "Caught exception: Invalid array size " << e << std::endl;
    }
    */


    if (okay) { /* this is a clumsy way to handle this, but it works for demonstration
                 * and keep the focus on the MyArray class functionality with only one
                 * return point in main.
                 * also note, we use literals here for demonstration purposes ONLY.
                 * normally we would use named constants or variables. */
        
        /*
         * TODO create getSize, printArray
         * TODO and uncomment this code to test
         *
        std::cout << "Array of size " << arr->getSize() << " created." << std::endl;
        arr->printArray();
        std::cout << std::endl;
        */


        /*
         * TODO create setArray
         * TODO and uncomment this code to test
         *
        arr->setArray(50);
        std::cout << "Array after setting all elements to 50:" << std::endl;
        arr->printArray();
        std::cout << std::endl;
        */

        /*
         * TODO create setRandom
         * TODO and uncomment this code to test
         *
        arr->setRandom(-2, 4);
        std::cout << "Array after setting random values from -2 to 4:" << std::endl;
        arr->printArray();
        std::cout << std::endl;

        //attempt to set to random numbers 3 to 3
        arr->setRandom(3, 3);
        std::cout << "Array after setting random values from 3 to 3:" << std::endl;
        arr->printArray();
        std::cout << std::endl;

        //attempt to set to random numbers 1 to 100
        arr->setRandom(1, 100);
        std::cout << "Array after setting random values from 1 to 100:" << std::endl;
        arr->printArray();
        std::cout << std::endl;
        */

        /*
         * TODO create getElement
         * TODO and uncomment this code to test
         *
        int firstElement = arr->getElement(0);
        std::cout << "First element: " << firstElement << std::endl;

        // fet the last element
        int lastElement = arr->getElement(arr->getSize() - 1);
        std::cout << "Last element: " << lastElement << std::endl;

        // get a random element, not first and not last
        int randomIndex = rand() % (arr->getSize() - 2) + 1; // ensures index is between 1 and size-2
        int randomElement = arr->getElement(randomIndex);
        std::cout << "Random element at index " << randomIndex << ": " << randomElement << std::endl;
        std::cout << std::endl;
        */

        /*
        * TODO create setElement
        * TODO and uncomment this code to test
        *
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
        */

        /*
        * TODO create sum and mean
        * TODO and uncomment this code to test
        *
        int total = arr->sum();
        std::cout << "Sum of array elements: " << total << std::endl;
        // the mean of the array
        int mean_value = arr->mean();
        std::cout << "Mean of array elements: " << mean_value << std::endl;
        std::cout << std::endl;
        */

        /*
        * TODO create reverseArray
        * TODO and uncomment this code to test
        *
        arr->reverseArray();
        std::cout << "Array after reversing:" << std::endl;
        arr->printArray();
        std::cout << std::endl;
        */
    } else {
        std::cout << "Array creation failed. Exiting program." << std::endl;
    }
        return 0;
}
