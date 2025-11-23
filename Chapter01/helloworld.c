//1. Hello, World! (system call style) 
// Write a program that uses write() to print out "Hi! My name is <Your Name>".

int write(int fd, char *buf, int n);

int main(){
    
    write(1, "Hi! My name is Ali ", 18);
    
}