/*

7. What is the value of the variable str_size?

ssize_t str_size = sizeof("Hello\0World")
//12, because of \0 is 1 and at the end there is one more \0.

*/


#include <stdio.h>
int main(){
    ssize_t str_size = sizeof("Hello\0World");

    printf("%zd", str_size);
}