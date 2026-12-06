/*
9. Give an example of X such that sizeof(X) is 3.

*/
#include <stdio.h>

int main(){

    //char *x = "abc";          //8
    //char *x = 'a';            //1
    //char *x = "ab";           //8
    //char *x = "abcdef";       //8
    //char *x = "abcdefg";      //8
    //int x = 1;                //4
    //int x = 12312414;         //4

    //char x[] = {1, 2, 3};     //3 //Note: I don't understand why this is working
    char x[] = {'1', '2', '3'}; //3

    ssize_t size = sizeof(x);

    printf("%zd", size);
}

