*This project has been created as part of the 42 curriculum by pneto-vi.*

The objective of this project is to recode the printf function from the stdio.h library. It is a fundamental milestone in the 42 Common Core, focusing on learning how to handle variadic functions in C using the stdarg.h library.

# Features

The ft_printf function handles the following conversions:
Converter	Description
%c	Prints a single character.
%s	Prints a string.
%p	Prints a pointer address in hexadecimal format, prefixed with 0x.
%d	Prints a decimal number (base 10).
%i	Prints an integer in base 10.
%u	Prints an unsigned decimal number.
%x	Prints a number in hexadecimal (base 16) - lowercase.
%X	Prints a number in hexadecimal (base 16) - uppercase.
%%	Prints a percent sign.

# File Structure

    ft_printf.c: The main logic of the project, containing the format string parsing.

    ft_hex_convert.c: Logic for converting decimal numbers to hexadecimal.

    ft_print_ptr.c: Specific formatting for memory addresses.

    ft_putnbr.c / ft_putnbr_unsigned.c: Functions for printing integers, signed and unsigned.

    ft_putchar.c / ft_putstr.c: Basic output functions for characters and strings.

    ft_printf.h: Header file containing prototypes and necessary library includes like stdarg.h and unistd.h.

    Makefile: Automation for the compilation process.

# Usage
Compilation

To generate the static library libftprintf.a, run the following command:
Bash

make

# Integration

Include the header in your code and compile it along with the library:
C

#include "ft_printf.h"

int main()
{
    ft_printf("Hello world\n");
    return (0);
}

Compiling with a main.c file:
Bash

gcc main.c libftprintf.a -o my_program

# Makefile Commands

    make: Compiles the source files and generates the library.

    make clean: Removes the object files.

    make fclean: Removes the object files and the library file.

    make re: Executes fclean followed by all to rebuild the project.

# Resources

Research: Utilized technical blogs (GeeksforGeeks) to master the implementation of va_ macros and variadic function logic.

Logic & Implementation: Leveraged existing functions from previous projects (Libft) for basic utilities and developed new conversion logic based on text manipulation principles.

Optimization: Employed AI tools to refine the project's documentation (README) and to identify potential edge cases within the printf specification.
