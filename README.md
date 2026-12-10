# Welcome to Quest08
***

## Task
What is the problem? And where is the challenge?

The objective of **Quest08** is to implement three C string-processing functions (`ex00` through `ex02`) 
covering subsequence verification, custom delimiter-based string splitting without standard library helpers, 
and whitespace normalization:

```
- **ex00 (`hidenp`):** Determine whether all characters of a first string appear inside a second string 
in the exact same relative order (returning `1` if hidden, including when the first string is empty, 
and `0` otherwise).

- **ex01 (`my_split`):** Split an unmodifiable input string into a dynamically allocated `string_array*` 
structure using a single-character separator, excluding any empty strings and relying strictly on `malloc` 
(all other `libc` functions forbidden).

- **ex02 (`my_strip`):** Return a newly allocated string with all leading and trailing spaces/tabs removed 
and all internal runs of spaces/tabs collapsed into a single space (`' '`).

```
The main challenges include tracking dual indices accurately in `hidenp`, manually calculating token counts 
and substring slice lengths in `my_split` without `strlen` or `strdup` while avoiding empty elements on 
consecutive or leading/trailing separators, and managing two-pass heap allocation cleanly in `my_strip`.

## Description
How have you solved the problem?

Each exercise is implemented inside its designated directory (`ex00/` to `ex02/`) as a standalone C 
source file without a `main()` entry point:

```
1. **Subsequence Matching (`ex00`):** Used a two-pointer scan (`i` for `param_1` and `j` for `param_2`), 
advancing `i` only when characters match and `j` on every iteration, then returning `1` if `param_1[i] == '\0'`.

2. **Custom String Tokenization (`ex01`):** Defined `string_array` inside an `#ifndef STRUCT_STRING_ARRAY` 
guard and implemented two passes using only `malloc`—first counting non-empty tokens separated by `param_2[0]`, 
then allocating a `NULL`-terminated `char**` array and duplicating each substring slice manually.

3. **Whitespace Normalization (`ex02`):** Implemented a two-pass algorithm over spaces (`' '`) and tabs 
(`'\t'`)—computing the exact stripped output length in the first pass, allocating `len + 1` bytes via `malloc`, 
and copying words separated by a single `' '` in the second pass.

```

## Installation
How to install your project? npm install? make? make re?

This repository contains standalone C library functions rather than a compiled executable, so no `npm install` 
or `make` build step is required. Compile any exercise alongside your own `main.c` test file using `gcc`:

```bash
gcc -Wall -Wextra -Werror main.c ex01/my_split.c -o test_split

```

## Usage
How does it work?

Declare the prototype of the function you want to test in a main.c file, link it with the corresponding 
exercise file, and run the compiled binary:

```
#include <stdio.h>
#include <stdlib.h>

int hidenp(char* param_1, char* param_2);
char* my_strip(char* param_1);

int main(void)
{
    printf("%d\n", hidenp("fgex.;", "tyf34gdgf;'ektufjhgdgex.;.;rtjynur6")); // Output: 1

    char *stripped = my_strip(" this        time it      will     be    more complex  . ");
    printf("\"%s\"\n", stripped); // Output: "this time it will be more complex ."
    free(stripped);

    return (0);
}

```
Compile and execute:
```
Bash
gcc -Wall -Wextra -Werror main.c ex00/hidenp.c ex02/my_strip.c -o my_project
./my_project
```

### The Core Team

Tessoh Tchinda Raustand (raustand_t)

<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
