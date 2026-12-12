*This project has been created as part of the 42 curriculum by mohajeer.*

# ft_printf

## Description

The `ft_printf` project is part of the 42 curriculum. The goal of this project is to recreate the behavior of the standard C `printf()` function.

The project introduces variadic functions in C and helps develop programming skills related to format string parsing, data type handling, and output formatting.

The `ft_printf()` function supports the following conversions:

- `%c` : Prints a single character.
- `%s` : Prints a string.
- `%p` : Prints a pointer address in hexadecimal format.
- `%d` : Prints a decimal integer.
- `%i` : Prints an integer in base 10.
- `%u` : Prints an unsigned decimal integer.
- `%x` : Prints a hexadecimal number in lowercase.
- `%X` : Prints a hexadecimal number in uppercase.
- `%%` : Prints a percent sign.

The function returns the total number of characters printed.

## Instructions

### Compilation

To compile the project, run:

```bash
make
```

This creates the static library:

```text
libftprintf.a
```

### Cleaning

To remove object files:

```bash
make clean
```

To remove object files and the library:

```bash
make fclean
```

To rebuild the project:

```bash
make re
```

### Usage

Include the project header in your C program:

```c
#include "ft_printf.h"
```

Example:

```c
ft_printf("Hello, %s! Number: %d\n", "World", 42);
```

Compile your program with the library:

```bash
cc main.c libftprintf.a
```

Run the executable:

```bash
./a.out
```

## Algorithm and Data Structure

### Algorithm

The `ft_printf()` function processes the format string character by character.

1. Read the format string from the beginning.
2. If the current character is not `%`, print it directly.
3. If the current character is `%`, examine the following character to identify the conversion type.
4. Retrieve the corresponding argument using the variadic argument functions.
5. Call the appropriate function to print the argument according to its type.
6. Count the number of characters printed.
7. Continue processing until the end of the format string.
8. Return the total number of characters printed.

### Data Structure

The project primarily uses:

- **Format String:** A constant character string containing ordinary characters and format specifiers.
- **Variadic Arguments (`va_list`):** Used to access the variable number of arguments passed to `ft_printf()`.
- **Character Pointers:** Used to access strings and pointer values.

These structures are suitable because `printf()` accepts a variable number of arguments with different data types.

## Resources

### Documentation

- [Linux Manual – printf](https://man7.org/linux/man-pages/man3/printf.3.html)
- [Linux Manual – stdarg](https://man7.org/linux/man-pages/man3/stdarg.3.html)
- [C Programming Language Documentation](https://en.cppreference.com/w/c.html)

### AI Usage

AI was used as a learning support tool to clarify project requirements, explain variadic functions, and assist in organizing the project documentation.

AI assistance was used for conceptual understanding and documentation support.

