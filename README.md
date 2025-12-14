CODEWARS C SOLUTIONS

This repository contains C solutions for Codewars coding challenges.

### Exercise: Convert a Linked List to a String

**Description:**
Given a singly linked list, convert it into a string representation, where each node's integer value is concatenated using `" -> "` as a separator, and the end of the list is denoted by `"NULL"`. For example, a list with values `1 -> 2 -> 3` should be represented as `"1 -> 2 -> 3 -> NULL"`.

The provided C solution includes a struct definition for the linked list nodes and a function that dynamically constructs and returns the required string representation.


### Exercise: Reverse Words

**Description:**
Given a string, reverse each word in the string while preserving the whitespace and initial word order. Words are separated by spaces. Multiple spaces should be preserved as they appear in the input.

The provided C solution defines a function `reverseWords(const char *text)` which allocates and returns a new string with each word reversed.


### Exercise: String Scramble

**Description:**
Given a string and an array defining a permutation of its indices, return a new string where each character appears in the position specified by the permutation array.

The provided C solution defines a function `scramble(size_t length, const char *string, const size_t array[length], char *result)`, which fills in `result` as the permuted string, using the input array to specify the new positions of the characters. The result string is null-terminated as appropriate.


### Exercise:   Reverse Word

**Description:**
Given a string, reverse the entire string character by character, with no regard for word or whitespace boundaries. The function allocates a new string and returns the reversed version of the input. For example, the string `"hello world"` becomes `"dlrow olleh"`.

The provided C solution implements a function that returns a newly allocated reversed string, requiring the caller to free the result.





