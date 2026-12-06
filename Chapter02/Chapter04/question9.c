/*

9. How can one avoid the previous two mistakes?

*/

/*
1) Don't use twice :)

2) Always set pointers to NULL immediately after calling free()
    free(ptr);
    ptr = NULL;

3) Use tools that detect memory errors
    valgrind
    AddressSanitizer (ASan)

*/