# 📦 😺 🔎 MYARRAY Class - OOP, Sorting, and Searching

## 📝 Purpose

This project implements a custom dynamic array class in C++ called `MyArray`. The program demonstrates object-oriented programming concepts including encapsulation, dynamic memory management, sorting, and searching. The class supports both **linear search** and **recursive binary search**, automatically selecting the appropriate method based on whether the array is sorted.

### ✅ Features

- Dynamic memory allocation using `new[]`
- Destructor for memory cleanup
- Class encapsulation using private attributes and public methods
- Exception handling in constructor and element access

### Array Operations
- `setArray`, `setElement`, `setRandom`
- `reverseArray`, `resizeArray`

### Sorting
- Bubble sort with early stopping (`sort`)
- Uses a `sorted` flag to track array order

### Searching
- `findElement(int)`:
 - Linear search (unsorted arrays)
 - Recursive binary search (sorted arrays)
- Returns index or `-1` if not found

---

## 🧪 Testing 

Additional testing was implemented to verify sorted-state behavior:

`main.cpp` includes test for:
- Constructor and exception handling
- Array operations and resizing
- Sorted/unsorted state transitions
- Sorting behavior
- Searching:
 - Found (first, middle, last)
 - Not Found
 - Unsorted vs sorted arrays
 - Single-element edge case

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

- Array size and contents after each operation
- Element access and exception handling for invalid indices
- Results of array modifications (set, reverse, resize)
- Sorted flag status after operations
- Results of sorting operations
- Results of searching:
 - Index of found elements
 - `-1` for values not found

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
