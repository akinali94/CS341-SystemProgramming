/*
4. Not everything is a system call 
Take your program from "Writing to files" and replace write() with
printf(). Make sure to print to the file instead of standard out!

*/
#include <stdio.h>


int main(){

    FILE *file = fopen("hello_world.txt", "w");
    fprintf(file, "Hi! My name is Ali\n");

}