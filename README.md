# C Programming Fundamentals

A collection of beginner-to-intermediate C programs covering basic syntax, control flow, mathematical computations, arrays, strings, and pointers.

## 📂 Repository Contents

| # | File Name | Description |
| :--- | :--- | :--- |
| 1 | `hello_world.c` | Prints a standard "Hello, World!" message to verify compiler setup. |
| 2 | `addition_of_two_numbers.c` | Takes two numbers as input and calculates their sum. |
| 3 | `data_type_inspector.c` | Displays the memory sizes (`sizeof`) and value ranges of standard C data types. |
| 4 | `simple_interest.c` | Computes simple interest based on principal amount, rate of interest, and time period. |
| 5 | `even_odd.c` | Checks whether a given integer is even or odd. |
| 6 | `largest_number.c` | Compares multiple input numbers to determine the largest value. |
| 7 | `character_classifier.c` | Classifies an input character as an alphabet (uppercase/lowercase), digit, or special symbol. |
| 8 | `factorial.c` | Calculates the factorial ($n!$) of a non-negative integer. |
| 9 | `gcd_lcm_calculator.c` | Finds the Greatest Common Divisor (GCD) and Least Common Multiple (LCM) of two integers. |
| 10 | `harmonic_series_sum.c` | Computes the sum of a harmonic series ($1 + 1/2 + 1/3 + \dots + 1/n$) up to $n$ terms. |
| 11 | `coordinate_distance.c` | Calculates the Euclidean distance between two points $(x_1, y_1)$ and $(x_2, y_2)$ in a 2D plane. |
| 12 | `geometry_area_calculator.c` | Calculates the area of common geometric shapes (such as circles, rectangles, and triangles). |
| 13 | `matrix_transpose.c` | Reads a 2D matrix and outputs its transpose by swapping rows and columns. |
| 14 | `palindrome_checker.c` | Checks whether a given string or number reads the same forward and backward. |
| 15 | `text_analyzer.c` | Analyzes a string to count characters, vowels, consonants, digits, spaces, or words. |
| 16 | `pointer_swap_demo.c` | Demonstrates call-by-reference by swapping two variables using pointers. |

---

## 🚀 Getting Started

### Prerequisites
You need a C compiler such as **GCC** (GNU Compiler Collection) installed on your system.

* **Linux (Ubuntu/Debian):** `sudo apt update && sudo apt install build-essential`
* **macOS:** `xcode-select --install`
* **Windows:** Install [MinGW-w64](https://mingw-w64.org) or use WSL.

### Compilation & Execution
1. **Clone the repository:**
   ```bash
   git clone https://github.com<your-username>/<your-repo-name>.git
   cd <your-repo-name>
   ```

2. **Compile a program:**
   *(Note: Use the `-lm` flag for programs using `<math.h>`, such as `coordinate_distance.c` or `geometry_area_calculator.c`.)*
   ```bash
   gcc filename.c -o output -lm
   ```

3. **Run the executable:**
   * **Linux/macOS:**
     ```bash
     ./output
     ```
   * **Windows:**
     ```cmd
     output.exe
     ```

---

## 🤝 Contributing
Contributions, bug fixes, and code optimizations are welcome! Feel free to open an issue or submit a pull request.
