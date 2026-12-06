/*
4. What does one need to define before including getline()?
*/

/*You MUST define this before including <stdio.h> or any standard header:*/
#define _GNU_SOURCE
#include <stdio.h>

/*
Why?
Because getline() is a POSIX extension, not standard C.
Defining _GNU_SOURCE enables its prototype.

(Some systems require #define _POSIX_C_SOURCE 200809L instead.)
*/