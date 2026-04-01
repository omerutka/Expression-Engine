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

### Entry 5

**Date:** 2026-03-23

Today I implemented precedence() and isValidInfix() for standard expressions. I focused on 
the approach of tracking whether the parser is expecting an operand or operator at each 
step. This made the logic simpler and easier to think about for me. Also, I added parenthesis 
tracking using the ArrayStack in order to make sure the expressions are balanced. Tested a 
few valid and invalid infix expressions in main() to check my work.

### Entry 6

**Date:** 2026-03-26

I have been working on infixToPostfix() using the Shunting-Yard algorithm. I  used a stack-based approach, 
focusing on handling operator precedence and making sure that operators with higher or equal
precedence are processed before pushing new ones onto the stack. I also implemented proper 
handling of parentheses by pushing "(" onto the stack and resolving enclosed expressions when
")" shows up. Tested with multiple expressions including parentheses, division, and mixed precedence 
to verify correct postfix ordering.

### Entry 7

**Date:** 2026-03-31

Removed temporary test case from main() and restored the final program logic. I verified that 
all components are complete and integrated correctly. The program identifies infix and postfix 
expressions, converts infix to postfix, and evaluates the result!