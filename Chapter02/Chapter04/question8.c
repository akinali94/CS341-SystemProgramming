/*

8. What is wrong with this code snippet?
    free(ptr);
    printf("%s\n", ptr);

*/

/*
Ans: The issue is that the code uses a pointer after it has been freed, which is undefined behavior.
*/