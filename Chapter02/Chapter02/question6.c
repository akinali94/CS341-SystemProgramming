/*

6. Why does this SEGFAULT?

char *ptr ="hello";
*ptr = ’J’;

Ans:
    -> "hello" is a string literal.
    -> String Literals in C, keeps on Read-Only data (RODATA) section
    -> And you trying to write new things on first address of this string literal.
    -> It is not possible to write a new thing.

    -> Correct way is, you need to define this on a dynamic memory
    1) Static Array:
    char ptr[] = "hello";
    ptr[0] = 'J';   // OK
    
    2) dynamic memory:
    char *ptr = malloc(6);
    strcpy(ptr, "hello");
    ptr[0] = 'J';   // OK 

*/

#include <stdio.h>

int main(){
    char *ptr = "hello";
    *ptr = 'J';

    /*
    printf("%c", *ptr);
    printf("%c", *(ptr+1));
    */
}