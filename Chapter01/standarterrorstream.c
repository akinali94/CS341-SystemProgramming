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

void write_triangle(int n){
    for(int i=1; i <= n; i++){
        for(int j=1; j<=i; j++){
            write(1, "*", 1);
        }
        write(1, "\n", 2);
    }
}

int main(){
    write_triangle(3);
}