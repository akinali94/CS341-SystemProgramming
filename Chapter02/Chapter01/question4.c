/*
4. Not everything is a system call 
Take your program from "Writing to files" and replace write() with
printf(). Make sure to print to the file instead of standard out!

*/
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <stdio.h>


int main(){

    /* 
    FILE *file = fopen("hello_world.txt", "w");
    fprintf(file, "Hi! My name is Ali\n");
    */
    // Answer above is wrong, you can do this with open()

    mode_t mode = S_IRUSR | S_IWUSR;
    int fildes = open("output.txt", O_CREAT | O_TRUNC | O_RDWR, mode);
    if(fildes == -1){
        perror("open failed");
        exit(1);
    }
    printf("fildes is %d\n",fildes); // if we successfully open a file, we'll get back the lowest unused integer. (lowest unused file descriptor)
    //1 and 2 is used, because fildes is 3.
    write(fildes, "Great!\n",7);
    close(fildes);
    return 0;
}