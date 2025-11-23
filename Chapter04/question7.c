/*
7. What is wrong with this code snippet?
    free(ptr);
    free(ptr);
*/

/*
Ans: After the first free(ptr);, the memory that ptr points to is already released back to the heap. 
*/