# 📦😺 Classes and Objects

## 📝 Purpose

This program demonstrates object oriented programming concepts in C++ by 
implementing a custom array class.

The program instantiates a MyArray object, which dynamically allocates memory
for an integer array and provides member function to manipulate and analyze the array.
The class is tested by populating the array, accessing and updating elements, performing
calculations, reversing the array, retrieving elements using overloaded methods, 
resizing the array, and displaying the results.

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
