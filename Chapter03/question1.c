//Chapter 3 is about:
// Program arguments, environment variables, and working with character arrays (strings)

/* On Kernighan C book:
In environments that support C, there is a way to pass command-line arguments or parameters
to a program when it begins executing. When main is called, it is called with two arguments.
The first (conventionally called argc, for argument count) is the number of command-line
arguments the program was invoked with; the second (argv, for argument vector) is a pointer
to an array of character strings that contain the arguments, one per string. We customarily use
multiple levels of pointers to manipulate these character strings.

The simplest illustration is the program echo, which echoes its command-line arguments on a
single line, separated by blanks. That is, the command 
        echo hello, world
prints the output
        hello, world


By convention, argv[0] is the name by which the program was invoked, so argc is at least 1.
If argc is 1, there are no command-line arguments after the program name. In the example
above, argc is 3, and argv[0], argv[1], and argv[2] are "echo", "hello,", and "world"
respectively. The first optional argument is argv[1] and the last is argv[argc-1];
additionally, the standard requires that argv[argc] be a null pointer.

*/

/*
argv[0] -> program name
argv[1] -> first argument
argv[2] -> second argument
...
argv[argc] = NULL   (sonlandirici)

*/

/*
1. What are at least two ways to find the length of argv?
    -> First: argc is count of arguments.
    -> Second: manual counting
    -> Third: count with pointer arithmetic

*/

int main(int argc, char *argv[]){
    //First
    int length = argc;

    //Second - iterate through null terminator
    int count = 0;
    while (argv[count] != NULL) {
        count++;
    }

    //Third
    char **p = argv;
    int count = 0;

    while (*p != NULL) {
        p++;
        count++;
    }
}