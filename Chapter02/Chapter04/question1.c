//Chapter 4 is about:
//Heap and stack memory, and working with structs

/*
1. If I want to use data after the lifetime of the function 
it was created in ends, where should I put it?
How do I put it there?

*/

/*
Ans: Using Heap is the best option for this.
Another options are
    1) put it tp global/static storage
    2) allocate data in the caller

*/

#include <stdlib.h>

int *make_array(size_t n) {
    int *arr = malloc(n * sizeof(int));  // lives until you free it
    if (!arr) return NULL;

    for (size_t i = 0; i < n; i++) {
        arr[i] = (int)i;
    }

    return arr;  // pointer stays valid after function returns
}

int main(void) {
    int *data = make_array(10);
    if (!data) return 1;

    // use data...

    free(data);  // when you're really done with it
}

//Here the memory lives on the heap, not on the stack of make_array, 
// so it’s still valid after make_array returns.