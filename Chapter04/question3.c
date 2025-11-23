/*

3. Are there other kinds of memory in a process?

*/

/*
Ans: Yes — a process uses several kinds of memory regions, not just the stack and the heap.


Besides stack and heap, a typical process also has:
1. Text Segment (Code Segment)
* Contains compiled machine code of the program.
* Read-only.
* Shared between processes (for the same program) on modern OSs.


2. Data Segment
Split into two parts:
a) Initialized Data Segment (.data)
* Stores global and static variables that have **initial values**.

  int x = 5;     // goes to .data

b) Uninitialized Data Segment (.bss)
* Stores global and static variables that are **not initialized** explicitly.

  int y;         // goes to .bss


3. Read-Only Data Segment (.rodata)
* Stores **string literals** and `const` global variables.

  char *s = "hello";   // "hello" lives in .rodata


4. Memory-Mapped Segment
* Used for:

  * Shared libraries (`.so` files, `.dll` files)
  * `mmap()` allocations
  * File-backed memory
* Grows as needed.

5. Kernel Space (Not Directly Accessible
* Not part of user memory, but every process interacts with kernel memory.

*/