# DEVLOG.md

## Expression Engine (Spring 2026)

### Entry 1

**Date:** 2026-03-19

I implemented the ArrayStack<T> class. Also, I added push, pop, top, empty, and size
methods. After I completed the TODOs, I tested it in main() by pushing 
and popping integers. 

### Entry 2

**Date:** 2026-03-20

I wrote the tokenize() function to break the input into their respective numbers, 
operators, and parentheses. I also had an issue where two-digit numbers were being 
split incorrectly. I fixed it by looping through consecutive digit characters.
Tested at the end using sample expressions in main().

### Entry 3

**Date:** 2026-03-21

Today I implemented isValidPostfix() and I had an issue where expressions with not 
enough numbers were considered valid. I fixed this by making sure at least two numbers 
are present before applying an operator. Tested in main() with multiple valid and invalid 
postfix expressions in order to check my work.

### Entry 4

**Date:** 2026-03-22

Today I implemented evalPostfix() using the ArrayStack for the postfix expressions. I initially 
forgot use stod() to convert string tokens to numeric values, which caused the calculations
to be incorrect. Tested this in main().