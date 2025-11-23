/*

5. What is data[3] equivalent to in C? 
Hint: what does C convert data[3] to before dereferencing the
address? Remember, the type of a string constant "abc" is an array.

Ans:
C keeps this array as a pointer arithmetic --> data[3] is same as *(data + 3)

1. data → converted to address of first element in array (&data[0])
2. data + 3 → additional 3 element's address
3. *(data + 3) → C read the value of this address, so data[3]

*/

#include <stdio.h>

int main(){
    int data[5] = {10, 20, 30, 40, 50};

    printf("Data: %d\n", data[3]); // 40
    printf("Data: %d", *(data + 3)); // 40
}