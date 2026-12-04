*This activity has been created as part of the 42 curriculum by dlababne.*

# ft_printf

## Description

The **ft_printf** project is about recreating the behavior of the standard C `printf()` function.

The goal is to understand variadic functions in C and practice handling different data types, format specifiers, and output formatting.

The implementation supports the following mandatory conversions:

| Conversion | Description |
| ---------- | ---------------------------------------- |
| `%c`       | Prints a single character                |
| `%s`       | Prints a string                          |
| `%p`       | Prints a pointer address in hexadecimal |
| `%d`       | Prints a decimal number                  |
| `%i`       | Prints an integer                        |
| `%u`       | Prints an unsigned decimal number        |
| `%x`       | Prints a number in lowercase hexadecimal |
| `%X`       | Prints a number in uppercase hexadecimal |
| `%%`       | Prints a percent sign                    |

Like the original `printf()`, `ft_printf()` returns the total number of characters printed.

## Instructions

### Compilation

To compile the library:
```bash
make
```

This generates the static library:
```text
libftprintf.a
```

### Usage

Include the header in your C file:
```c
#include "ft_printf.h"
```

Compile your program with the library:
```bash
cc main.c -L. -lftprintf
```

Example:
```c
ft_printf("Hello %s, number: %d\n", "42", 42);
```

## Implementation

The project is implemented in C using variadic functions.

- **Variadic Arguments:** `va_list`, `va_start`, `va_arg`, and `va_end` are used to handle a variable number of arguments.
- **Format Parsing:** The format string is processed character by character to identify conversion specifiers.
- **Character and String Printing:** Dedicated functions handle character and string output.
- **Number Printing:** Decimal, unsigned, and hexadecimal conversions are implemented using dedicated printing functions.
- **Pointer Handling:** Pointer addresses are converted and printed in hexadecimal with the `0x` prefix.
- **Error Handling:** Return values from `write()` are checked, and failures are propagated through the printing functions. `ft_printf()` returns `-1` if a printing operation fails.
- **Return Value:** The number of successfully printed characters is returned.

## Resources

- [42 ft_printf Project Subject](https://cdn.intra.42.fr/pdf/pdf/...)
- `man 3 printf`
- `man 3 stdarg`
- `man 2 write`

## AI Usage

AI tools were used as a learning and debugging aid to understand concepts, review implementation decisions, and identify potential errors. The implementation and final code were written and reviewed by me.
