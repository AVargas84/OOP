# 📦😺 OOP and Sorting

## 📝 Purpose

This project implements a custom dynamic array class in C++ called `MyArray`. The program demonstrates object-oriented programming concepts including encapsulation, dynamic memory management, and method design. The class supports array manipulation, sorting, and tracking whether the array is sorted.

### ✅ Features

- Dynamic memory allocation using `new[]`
- Destructor for memory cleanup
- Class encapsulation using private attributes
- Constructor validation with exception handling
- Array initialization and modification
- Random number generation with specified range
- Accessing and updating individual elements
- Overloaded `getElement` methods
- Pointer based element retrieval
- Sum and mean
- Array reversal using element swapping
- Dynamic array resizing
- Output formatting using a dedicated print function

## 🔄 Sorting and Sorted Tracking

- `sort()` – sorts the array using an optimized bubble sort algorithm with early stopping
- `swap(int*, int*)` – helper function used during sorting
- `bool sorted` – tracks whether the array is in ascending order
- `getSorted()` – returns the sorted status of the array

The sorted flag is automatically updated after:
- `setArray()`
- `setElement()`
- `setRandom()`
- `resizeArray()`
- `reverseArray()`
- `sort()`
 
---

## 🧪 Testing 

Additional testing was implemented to verify sorted-state behavior:

### setElement() Transition Cases
- Sorted -> Unsorted
- Unsorted -> Sorted
- Sorted -> Sorted
- Unsorted -> Unsorted

### sort()
- Sorting an unsorted array
- Calling sort on an already sorted array

### resizeArray()
- Shrinking sorted arrays
- Shrinking unsorted arrays (becoming sorted or not)
- Growing arrays and verifying sorted status

Each test displays:
- Array contents
- Sorted flag status

---

## 🧰 Requirements

- A Linux environment (Ubuntu recommended, including via VM)
- The GNU C++ compiler (`g++`)

Verify installation:

```bash
g++ -I ./ *.cpp
```

## ✅ Compilation Instructions (Required)

To deploy this project run:

```bash
g++ --version
```

### ▶️ Execution

Run the program with:

`./a.out`

### ⏩ Expected Output

- The size of the created array
- The array contents after each operation
- Individual element values retrieved from the array
- Exception handling for invalid index access
- Pointer based element retrieval results
- The calculated sum and mean
- The array contents after being reversed
- The array contents after resizing operations
- Sorted flag status after operations
- Results of sorting operations

### ❗ Executable not found

Run executable using:
```bash
g++ -I ./ *.cpp 
```
Run it using:

`./a.out`

## 🧑‍💻 Author
- Adrian Vargas
- GitHub: [@adrian-vargas](https://www.github.com/AVargas84)
