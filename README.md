Credit Card Validator

This program checks if a given credit card number is valid and identifies its type (AMEX, MASTERCARD, or VISA).
It follows the Luhn’s Algorithm, which is used to verify credit card numbers.

How it Works

The program asks the user to enter a credit card number.

It counts the total number of digits in the number.

It separates each digit and stores them in an array for easy access.

It applies Luhn’s algorithm:

Starting from the second-to-last digit, every other digit is multiplied by 2.

If the result has two digits, both digits are added to the total.

The rest of the digits (that were not multiplied) are added to another sum.

The two sums are combined, and if the total ends with 0, the card is valid.

Depending on the number of digits and starting digits:

AMEX → 15 digits and starts with 34 or 37

MASTERCARD → 16 digits and starts with 51–55

VISA → 13 or 16 digits and starts with 4

If the card doesn’t match any valid pattern or fails Luhn’s check, it prints INVALID.

Example
$ ./credit
Number: 4003600000000014
VISA

Files

credit.c → Main source file that contains the full implementation.

Notes

This program uses the CS50 library for input (get_long).

The logic is fully written in C with basic loops and arrays.

It is based on the Credit Problem from the CS50 course.
