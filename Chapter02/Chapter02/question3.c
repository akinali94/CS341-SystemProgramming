/*
3. How many bytes the following are on your machine? int, double, float, long, and long long
Ans:    ??? int -> 2^64 different value -> 64 bit -> 8 byte
        Minimum Int value:-2147483648
        Minimum Int value:2147483647
        int        : 4
        float      : 4
        double     : 8
        long       : 8
        long long  : 8
    
*/
#include <stdio.h>
#include <limits.h>


int main()
{
    printf("Minimum Int value:%d\n", INT_MIN);
    printf("Minimum Int value:%d\n", INT_MAX);

    printf("int        : %zu\n", sizeof(int));
    printf("float      : %zu\n", sizeof(float));
    printf("double     : %zu\n", sizeof(double));
    printf("long       : %zu\n", sizeof(long));
    printf("long long  : %zu\n", sizeof(long long));
    return 0;
}