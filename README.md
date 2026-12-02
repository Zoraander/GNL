*This activity has been created as part of the 42 curriculum by cdesmare.*

# get_next_line

## Description

The **get_next_line** project consists of developing a function that returns a line read form a file descriptor.

The goal is to understand file descriptors, file reading, static variables, memory allocation and memory management in C.

The function must return a line ending with `\n` when a newline is present. If EOF is reached before a newline, the remaining characters are returned as the last line. Once there is nothing left to read, the function returns `NULL`.

The buffer size is defined at compilation time using the `BUFFER_SIZE` macro.

## Instructions

### Compilation

Compile the project with:

cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c get_next_line.h

The buffer size can be changed by modifying the value of `BUFFER_SIZE`.

Include the header in your source file:

#include "get_next_line.h"

Example:

```c
int fd;
char *line;

fd = open("example.txt", O_RDONLY);
if (fd < 0)
    return (1);

while ((line = get_next_line(fd)) != NULL)
{
    printf("%s", line);
    free(line);
}
close(fd);
```

### Function prototype

char *get_next_line(int fd);

## Algorithm

The algorithm is based on reading the file progressively and storing unread characters between function calls.

A static variable named `remain` is used to preserve the data read from the file that has not yet been returned. This allows the function to continue where it left off during the next call.

The implementation is divided into several functions:

- **get_next_line():** Main function that coordinates the reading process, handles the returned line and manages the remaining data.
- **lookforline():** Uses `read()` to read the file into a buffer until a newline is found or the end of the file is reached. The newly read data is appended to `remain`.
- **fillnextline():** Extracts the next line from `remain`, including the newline character when present.
- **fillremain():** Extracts and preserves the characters located after the newline, so they can be used during the next call.

This approach avoids reading the entire file at once. Instead, it reads progressively and keeps only the necessary data between calls.

Using a static variable allows the function to preserve its state without requiring additional parameters or external data structures.

## Resources

- https://www.codequoi.com/variables-locales-globales-statiques-en-c/#variables-statiques-locales
- https://man.archlinux.org/man/read.2.fr
- https://42-cursus.gitbook.io/guide/1-rank-01/get_next_line

### AI usage

AI was used as a learning assistant during the project.

It helped with:
- Understanding file descriptors, `read()` and static variables.
- Understanding memory allocation and memory management.
- Analysing errors and debugging specific functions.
- Understanding edge cases and testing the implementation.
- Reviewing and documenting the algorithm.
