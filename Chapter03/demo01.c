#include <stdio.h>

#define min(a,b) a < b ? a : b

int main() {
    int x = 4;
    if(min(x++, 5)) printf("%d is six", x);
    return 0;
}