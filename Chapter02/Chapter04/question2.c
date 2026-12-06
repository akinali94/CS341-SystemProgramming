/*
2. What are the differences between heap and stack memory?

*/

/*
Ans:
1. Allocation Method
Stack:
Memory is allocated and freed automatically when functions are called and return.
Heap:
Memory is allocated and freed manually using functions like malloc(), free(), or by garbage collection in some languages.

2. Lifetime
Stack:
Variables exist only for the duration of the function call (lifetime = scope of function).
Heap:
Memory remains allocated until the programmer explicitly frees it.

3. Speed
Stack:
Very fast — just moving the stack pointer.
Heap:
Slower — requires complex memory management (free lists, metadata, fragmentation handling).

4. Size
Stack:
Limited in size (a few MB), can overflow easily with deep recursion or large arrays.
Heap:
Much larger; limited mainly by system memory.

5. Organization
Stack:
Uses a LIFO (Last-In-First-Out) structure with stack frames.
Heap:
No strict structure; memory allocations can occur anywhere in the heap.

6. Fragmentation
Stack:
No fragmentation — simple linear allocation.
Heap:
Can suffer from fragmentation as memory is allocated and freed in unpredictable patterns.

7. Access
Stack:
Access is simple and deterministic — offsets from the stack pointer.
Heap:
Access requires pointer dereferencing.

8. Managed By
Stack:
Managed by the compiler and CPU.
Heap:
Managed by the OS and runtime library (malloc implementation).
*/