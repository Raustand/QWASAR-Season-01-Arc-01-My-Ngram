# Welcome to My Ngram
***

## Task
/* What is the problem? And where is the challenge? */
The problem is to build a C command-line utility (`my_ngram`) that reads one or 
more strings passed as command-line arguments, counts the exact number of 
occurrences of each character across all arguments, and outputs each character 
alongside its frequency in strict alphanumerical (ASCII) order. The main challenge 
is achieving this using only low-level output functions (`printf` and `write`) 
without standard string/memory helpers, while ensuring proper character indexing and 
clean compilation under `-Wall -Wextra -Werror`.


## Description
/* How have you solved the problem? */
I solved the problem using an ASCII frequency-table approach:

```
1. Initialize a zero-filled integer array of size `128` (`int counts[128] = {0};`), 
where each index maps directly to an ASCII character code.

2. Iterate through every argument (`argv[1]` to `argv[argc - 1]`) and scan each character 
until the null terminator (`'\0'`), casting characters to `unsigned char` to prevent negative 
index access and incrementing `counts[(unsigned char)ch]`.

3. Loop through the array from index `0` to `127` and print `character:count` for every entry 
with a count greater than `0`, which naturally produces sorted alphanumerical output without 
requiring a separate sorting algorithm.

```


## Installation
/* How to install your project? npm install? make? make re? */
Compile the project from the root directory using the provided `Makefile`:

```bash
make re
make fclean

```

## Usage
/* How does it work? */
Pass one or more strings as arguments to ./my_ngram:

```
./my_ngram "aaabb" "abc"

Output:

Plaintext
a:4
b:3
c:1

```

### The Core Team
Tessoh Tchinda Raustand(raustand_t)

<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
