/*
2. Hello, Standard Error Stream! 
Write a function to print out a triangle of height n to standard error. Your
function should have the signature void write_triangle(int n) and should use write(). The triangle
should look like this, for n= 3:

*
**
***


*/

void write_triangle(int n);
int write(int fd, char *buf, int n);

#define STDOUT_FILENO 1
#define STDERR_FILENO 2
//These are already defined on unistd.h

void write_triangle(int n){
    for(int i=1; i <= n; i++){
        for(int j=1; j<=i; j++){
            write(STDERR_FILENO, "*", 1);
        }
        write(STDERR_FILENO, "\n", 1);
    }
}

int main(){
    write_triangle(3);
}