*This project has been created as part of the 42 curriculum by habadri.*

# ft_printf

## Description

`ft_printf` is a small C library that recreates the core behavior of the standard `printf` function. It parses a format string, writes ordinary characters and formatted values to standard output, and returns the number of characters written. The library is built as `libftprintf.a`.

Supported conversions are:

| Specifier | Output |
| --- | --- |
| `%c` | A character |
| `%s` | A string (`(null)` for a null pointer) |
| `%p` | A pointer in hexadecimal (`(nil)` for a null pointer) |
| `%d`, `%i` | A signed decimal integer |
| `%u` | An unsigned decimal integer |
| `%x`, `%X` | An unsigned hexadecimal integer, lowercase or uppercase |
| `%%` | A literal percent sign |

This implementation covers the conversions above; it does not implement optional `printf` features such as field width, precision, flags, or length modifiers. A null format pointer or an unsupported conversion returns `-1`.

## Instructions

Build the static library with the provided Makefile:

```sh
make
```

This creates `libftprintf.a` using `cc` with `-Wall -Wextra -Werror`. Include `ft_printf.h` in your program and link the library:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello, %s! Number: %d\n", "world", 42);
    return (0);
}
```

```sh
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o example
./example
```

Available Makefile targets:

- `make` or `make all` builds the library.
- `make clean` removes object files.
- `make fclean` removes object files and the library.
- `make re` performs a clean rebuild.

## Algorithm and data structure

The formatter scans the format string once from left to right. It writes each ordinary character immediately. When it sees `%` followed by a conversion specifier, it consumes the corresponding argument from the `va_list` and dispatches to the matching conversion helper. Each helper writes its result through `ft_print_char`, which uses `write(1, ...)`; the formatter adds each helper's return value to its running character count. If output or conversion handling reports `-1`, the formatter ends the variadic argument processing and returns `-1`.

The implementation uses no custom data structure: it processes the format string and arguments as streams, keeping only the current position, output count, and `va_list`. This avoids allocating a buffer proportional to the format or output size and keeps the parser straightforward. Decimal and hexadecimal numbers are rendered recursively: each call reduces the number by dividing by the radix, then prints the remainder while unwinding, which places digits in the correct order without reversing a temporary string. Signed conversion first widens the `int` to `long`, so negating the minimum `int` value is safe. For a value with `d` digits, conversion takes O(d) time and O(d) call-stack space; scanning the format takes O(n) time for `n` format characters.

## Resources

- The 42 `ft_printf` subject/specification.
- `man 3 printf` for the reference formatting function.
- `man 3 stdarg` for variadic argument handling and `man 2 write` for output.
- AI assistance was used to draft this README from the repository's source and Makefile. No implementation source files were changed as part of this documentation task.
