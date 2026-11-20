#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>
#include "get_next_line.h"

int     main()
{
    int fd = open("file.txt", O_RDONLY);
    printf("%s", get_next_line(fd));
    printf("%d", BUFFER_SIZE);
}
/*
Helper to detect \n in a string, and use it as the loop stop condition --> done
Turn your main into the real function char *get_next_line(int fd) -->done
Make the stash a static variable (so it survives between calls)
Make the buffer use BUFFER_SIZE instead of the hardcoded 10 --done
Add the default BUFFER_SIZE in the header (#ifndef) -->done
Extract the line: the part up to and including \n (new helper, like substr)
Keep the rest after the \n in the stash
Handle EOF: return the remaining text, or NULL if nothing is left
Handle errors: read returns -1 or fd < 0 means free everything and return NULL
Check malloc failures
Split the code into the 3 files: get_next_line.c, get_next_line_utils.c, get_next_line.h
Respect the Norm: 25 lines per function, 5 functions per file, no assignment in conditions
Test: empty file, only \n, no trailing \n, stdin, BUFFER_SIZE 1 / 42 / 9999 / 10000000
Check leaks (-fsanitize=address or valgrind)
Write the README.md (algorithm explanation, AI usage)
*/