/*

4. On a machine where pointers are 8 bytes, and with the following code:
    char *ptr ="Hello";
    char array[] ="Hello";
What are the values of sizeof(ptr) and sizeof(array)? Why?

Ans: 
1. sizeof(ptr) = 8
    Because:
    ptr is a pointer, not an array.
    sizeof(ptr) returns the size of the pointer itself, NOT the length of the string it points to.

2. sizeof(array) = 6
    Because:
    array is a char array containing "Hello" plus the null terminator \0.
*/