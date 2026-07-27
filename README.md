*This project has been created as part of the 42 curriculum by bshoda.*

## Description

ft_printf is a small C library that recreates the mandatory behavior of the
standard printf function. It parses a format string, prints ordinary characters
directly, and handles the required conversions:

- `%c`
- `%s`
- `%p`
- `%d`
- `%i`
- `%u`
- `%x`
- `%X`
- `%%`

The project builds a static library named `libftprintf.a`.

## Instructions

Compile the library with:

```sh
make
```

Remove object files with:

```sh
make clean
```

Remove object files and the library with:

```sh
make fclean
```

Rebuild everything with:

```sh
make re
```

Example usage:

```c
#include "ft_printf.h"

int	main(void)
{
	ft_printf("Hello %s: %d\n", "42", 42);
	return (0);
}
```

Save the example as `main.c`, then compile and run it with:

```sh
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o ft_printf_example
./ft_printf_example
```

Run `make` before the compile command so that `libftprintf.a` exists in the
current directory.

Like the standard `printf`, `ft_printf` returns the number of characters
written. If writing to standard output fails, it returns `-1`.

## Algorithm And Data Structure

The main data structure is `va_list`, provided by `<stdarg.h>`. `ft_printf`
starts reading the variable argument list with `va_start`, then scans the format
string from left to right.

When the current character is not `%`, the function writes it directly and adds
one to the printed-character count. When it finds `%`, it reads the next
character as the conversion type and dispatches to a helper function.

Characters and strings are printed directly with `write`. Decimal and
hexadecimal numbers are printed recursively: the function first prints the
higher digits, then the last digit. This avoids heap allocation and keeps the
implementation small. Pointers are printed as `0x` followed by the address in
lowercase hexadecimal, while null pointers are printed as `(nil)`.

Each helper returns the number of characters it printed, or `-1` if output
fails. `ft_printf` immediately propagates that error; otherwise, it adds the
helper results together to return the same kind of count as the original
`printf`.

## Resources

- `man 3 printf`
- `man 3 stdarg`
- C variadic functions documentation
- 42 ft_printf subject PDF

AI was used as a learning assistant to explain the project order, clarify
variadic arguments, and help organize the implementation. 
