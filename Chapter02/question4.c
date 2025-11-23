/*
4. On a machine with 8 byte integers, the declaration for the variable data is int data[8]. If the address of
data is 0x7fbd9d40, then what is the address of data+2?
*/

#include <stdio.h>

int main(){
    int data[8] = {1, 2, 3, 4, 5, 6, 7, 8};

    printf("Data: %p\n", &data[0]);
    printf("Data: %p\n", &data[0]+1);
    printf("Data: %p\n", &data[0]+2);
    printf("Data: %p\n", &data[0]+3);
    printf("Data: %p\n", &data[0]+4);
    printf("Data: %p\n", &data[0]+5);
    printf("Data: %p\n", &data[0]+6);
    printf("Data: %p\n", &data[0]+7);
    printf("Data: %p\n", &data[0]+8);

    //Data: 0x16f4cebb0
    //Data: 0x16f4cebb4
    
    //1 is integer, and integer is 4 byte, because of this:
    //0x16f4cebb0 + 0x4 = 0x16f4cebb4
    //you don't add only 1, you add 4 byte to hexadecimal.

}