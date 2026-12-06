/*
3. Writing to files
Take your program from "Hello, World!" modify it write to a file called hello_world.txt.
Make sure to use correct flags and a correct mode for open() (man 2 open is your friend).
*/

#include <fcntl.h>
#include <sys/types.h>
#include <sys/stat.h>

int open(const char *path, int oflag, ...);
int write(int fd, char *buf, int n);
//int printf(const char *, ...);

int main(){
    //Write ile int nasil yazdiriliyor ??

    //S_IRWXU --> 0000700    /* RWX mask for owner */ from sys/stat.h
    int fd = open("hello_world.txt", O_RDWR | O_CREAT, S_IRWXU); //only O_CREAT need additional argument for file permission (S_IRWXU)
    /*
    mode_t mode = S_IRUSR | S_IWUSR;
    int fildes = open("output.txt", O_CREAT | O_TRUNC | O_RDWR, mode);
    
    */

    write(fd, "Hi! My name is Ali\n", 20);
    close(fd);
}