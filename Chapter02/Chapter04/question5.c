/*

5. What is one reason malloc can fail?

*/

/*

Ans: One reason malloc can fail is that the system is out of memory (or out of contiguous memory).

If the operating system cannot find enough free heap space to satisfy the request, malloc() returns NULL.
This can happen because:
-Physical memory is exhausted
-Virtual memory/swap is exhausted
-The process has reached its memory limit (ulimit)
-The heap is too fragmented to provide a large enough contiguous block

*/