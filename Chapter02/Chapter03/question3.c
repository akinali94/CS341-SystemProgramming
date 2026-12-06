/*

3. Where are the pointers to environment variables stored (on the stack, the heap, somewhere else)?

The environment pointers are created by the operating system's loader.
They are placed in memory before the C program starts executing.
Therefore, this memory region is not managed by the compiler or the C runtime.
This data structure does not behave like global memory, static memory, or the heap.
In most systems, the environment memory exists as a special segment inside the process’s memory image.

İşletim sistemi programı başlatırken:
    Environment string'lerini ("PATH=/usr/bin", "HOME=/root" gibi) bir bellek alanına koyar.
    Bu string’lere işaret eden pointer array’ini oluşturur.
    main() fonksiyonuna üçüncü parametre olarak (char *envp[]) geçirir.
*/