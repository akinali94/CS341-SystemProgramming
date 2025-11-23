/*

8. What is the value of the variable str_len

ssize_t str_len = strlen("Hello\0World")

Ans: 5. Because The strnlen() function attempts to compute the length of s, but never scans beyond the first maxlen bytes of s.
*/


#include <stdio.h>
#include <string.h>
int main(){
    ssize_t str_len = strlen("Hello\0World");

    printf("%zd", str_len);
}