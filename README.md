# Custom `String` Class in C++

A mini-project implementing a custom `String` class in C++ using a dynamically allocated character array (`char*`), built from scratch without using `std::string` or standard `<cstring>` functions for string operations.

## Features

### 1. Core Class Functionality & Memory Management
- **Dynamic Memory Allocation:** Uses raw heap-allocated `char*` arrays.
- **Deep Copying:** Custom copy constructor and copy assignment operator to prevent shallow-copy issues and dangling pointers.
- **Proper Cleanup:** Destructor to free dynamically allocated memory and avoid memory leaks.
- **Constructors:**
  - Default constructor (`String()`)
  - Parameterized constructor (`String(const char*)`)
  - Copy constructor (`String(const String&)`)

### 2. Operator Overloading
- **Assignment:** `=`
- **Concatenation:** `+`
- **Character Access:** `[]`
- **Stream I/O (Friend Functions):** `<<` (insertion) and `>>` (extraction)
- **Comparisons:** `==`, `!=`, `<`, `>`, `<=`, `>=`

### 3. Custom Friend String Functions
Implemented from scratch to operate directly on `String` objects:

| Function | Description |
| :--- | :--- |
| `strcpy(s2, s1)` | Copies string `s1` into `s2`. |
| `strncpy(s2, s1, n)` | Copies up to `n` characters from `s1` into `s2`. |
| `strcmp(s2, s1)` | Compares two `String` objects lexicographically. |
| `strncmp(s2, s1, n)` | Compares up to `n` characters of two `String` objects. |
| `strcat(s2, s1)` | Appends `s1` to the end of `s2`. |
| `strncat(s2, s1, n)` | Appends up to `n` characters of `s1` to `s2`. |
| `strrev(s1)` | Reverses the string in place. |
| `strupr(s1)` | Converts all alphabetic characters to uppercase. |
| `strlwr(s1)` | Converts all alphabetic characters to lowercase. |
| `strchr(s1, ch)` | Finds the first occurrence of character `ch` in `s1`. |
| `strrchr(s1, ch)` | Finds the last occurrence of character `ch` in `s1`. |
| `strstr(s1, sub)` | Finds the first occurrence of substring `sub` (`const char*`) in `s1`. |
| `strlen(s1)` | Returns the length of the string (excluding the null terminator). |

## Project Structure

```text
├── String.h        # Class declaration and friend function prototypes
├── String.cpp      # Implementation of constructors, operators, and friend functions
├── main.cpp        # Test program demonstrating all features
└── README.md       # Project documentation
