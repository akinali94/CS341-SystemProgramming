
/*
2. You fix a problem in the Makefile and type make again. Explain why this may be insufficient to generate a
new build.
*/

/*
Ans: 
Because make only rebuilds targets whose source files changed.

If the .o files already exist and their timestamps are newer than the .c files, 
make will think everything is “up to date,” even though the Makefile rule was broken before.

Solution: run make clean first or manually delete object files.

*/
