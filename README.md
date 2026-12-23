# Mario More

## Overview

This program recreates the two adjacent half-pyramids from the beginning of World 1-1 in *Super Mario Bros.* It prints the bricks using `#` characters and keeps a two-space gap between the pyramids.

The user chooses the height of the pyramids. The program accepts an integer from 1 through 8, inclusive, and prints one row per level. The prompt in the current code is in Russian: `Высота:` (“Height:”).

## How it works

1. A `do...while` loop asks for the height at least once and repeats while the input is outside the allowed range.
2. The condition `n < 1 || n > 8` uses the logical OR operator (`||`): the height is rejected if it is less than 1 **or** greater than 8.
3. An outer `for` loop creates each row of the pyramids.
4. Nested `for` loops print, in order, the leading spaces, the left hashes, and the right hashes. The program prints two spaces between the two hash sections, then starts a new line.

For example, with a height of 4, the output is:

```text
   #  #
  ##  ##
 ###  ###
####  ####
```

## What I learned

- How `for` loops can repeat a known number of times, including using nested loops to build a row-and-column pattern.
- How a `do...while` loop can prompt at least once and repeat until the input is valid.
- How the logical OR operator (`||`) combines two conditions in C.

## Requirements and running

The program is written in C and uses the CS50 library (`cs50.h`). Compile and run it in an environment where the CS50 library is available, such as the CS50 IDE:

```bash
make mario
./mario
```
