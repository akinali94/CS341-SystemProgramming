/*
10. Give an example of Y such that sizeof(Y) might be 4 or 8 depending on the machine.


*/

#include <stdio.h>

int main(){

    int y = 1;

    ssize_t size = sizeof(y);

    printf("%zd", size);
}