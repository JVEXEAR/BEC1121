# C Library for Plotting Mathematical Functions and Calculating Integrals

## 1. Overview

This project is a C library designed to plot mathematical functions directly in the terminal using ASCII characters and calculate definite integrals over a given interval.

The library provides a simple way to visualize mathematical functions and approximate their integrals without requiring external graphical interfaces.

### Features

- Plot mathematical functions in a Cartesian plane directly in the terminal.
- Calculate definite integrals over a specified interval.
- Support for several predefined mathematical functions.
- Generate plots using character matrices.
- Lightweight implementation in C.

## 2. Requirements

To use this library, you need:

- GCC compiler.
- C99 or newer.
- Math library (`libm`).

### Installing GCC

**Windows:**

Follow the official Visual Studio Code tutorial to configure GCC with MinGW:

https://code.visualstudio.com/docs/cpp/config-mingw

**Debian and Ubuntu-based distributions:**

```bash
sudo apt install gcc
```

**Fedora:**

```bash
sudo dnf install gcc
```

**Arch Linux:**

```bash
sudo pacman -S gcc
```

## 3. Installation and Usage

Download the following files:

- `plano.h` – Header file containing the library declarations.
- `plano.o` – Compiled object file containing the library implementation.

Create a C source file named `main.c` and include the library header:

### Example

The following example plots the function \(f(x)=x^2\) over the interval \([2,5]\) and calculates its definite integral.

```c
#include <stdio.h>
#include "plano.h"

int main(void) {
    char matrix[41][51];

    // Function identifier: x²
    int t = 2;

    // Generate the Cartesian plane
    plano_cartesiano(41, 51, matrix, 2, 5, func, t);

    // Print the Cartesian plane
    printar(41, 51, matrix);

    // Calculate and display the definite integral
    printf(
        "Integral from 2 to 5 = %f\n",
        integral(2, 5, func, t)
    );

    return 0;
}
```

### Expected Output

```text
                         |                         
                         |                         
                         |                         
                         |                         
                     *   |   *                     
                         |   .                     
                         |   .                     
                         |   .                     
                         |   .                     
                         |   .                     
                         |   .                     
                      *  |  *.                     
                         |  ..                     
                         |  ..                     
                         |  ..                     
                         |  ..                     
                       * | *..                     
                         |  ..                     
                         |  ..                     
                        *|* ..                     
-------------------------*--..---------------------
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |                         
                         |
Integral from 2 to 5 = 39
```

*Note: The actual plot depends on the terminal dimensions and the matrix configuration.*

## 4. Supported Mathematical Functions

The library currently supports the following predefined functions:

| Function ID | Mathematical Function | Description |
|---|---|---|
| 1 | \(f(x)=x\) | Linear function |
| 2 | \(f(x)=x^2\) | Quadratic function |
| 3 | \(f(x)=x^3\) | Cubic function |
| 4 | \(f(x)=\sin(x)\) | Sine function |
| 5 | \(f(x)=\cos(x)\) | Cosine function |
| 6 | \(f(x)=\tan(x)\) | Tangent function |

**Important:** Trigonometric functions use radians.

## 5. API Reference

The library provides the following functions:

### `plano_cartesiano()`

Generates a Cartesian plane containing the selected mathematical function.

```c
plano_cartesiano(rows, columns, matrix, a, b, func, type);
```

Parameters:

- `rows`: Number of rows in the character matrix.
- `columns`: Number of columns in the character matrix.
- `matrix`: Matrix used to store the generated Cartesian plane.
- `a`: Lower bound of the interval.
- `b`: Upper bound of the interval.
- `func`: Mathematical function used for plotting.
- `type`: Function identifier.

### `printar()`

Prints the generated Cartesian plane in the terminal.

```c
printar(rows, columns, matrix);
```

Parameters:

- `rows`: Number of rows.
- `columns`: Number of columns.
- `matrix`: Character matrix containing the Cartesian plane.

### `integral()`

Calculates the definite integral of a mathematical function over a specified interval.

```c
integral(a, b, func, type);
```

Parameters:

- `a`: Lower integration bound.
- `b`: Upper integration bound.
- `func`: Mathematical function.
- `type`: Function identifier.

**Note:** The integral is calculated numerically. Its accuracy depends on the numerical method and implementation parameters.

## 6. Compilation

To compile your program, execute the following command in the terminal:

```bash
gcc main.c plano.o -lm -o main
```

Explanation:

| Argument | Description |
|---|---|
| `gcc` | C compiler. |
| `main.c` | Main C source file. |
| `plano.o` | Compiled library object file. |
| `-lm` | Links the mathematical library (`libm`). |
| `-o main` | Names the executable file `main`. |

To execute the program on Linux:

```bash
./main
```

On Windows:

```bash
main.exe
```

## 7. Limitations and Future Improvements

Some possible improvements for future versions include:

- Supporting user-defined mathematical functions.
- Implementing additional numerical integration methods.
- Improving the accuracy of numerical integration.
- Supporting more mathematical functions.
- Improving the Cartesian plane visualization.
- Handling discontinuities and undefined function values.
- Adding input validation and error handling.

## 8. Author:
`João Vitor` - Student of Computer Engineering
