#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>

int main(void) {
    size_t buffer_cap = 0;
    char *buffer = NULL;
    ssize_t nread;
    int count = 0;

    FILE *file = fopen("test.txt", "r");
    if (file == NULL) {
        perror("fopen");
        return 1;
    }

    while ((nread = getline(&buffer, &buffer_cap, file)) != -1) {
        printf("%s", buffer);
        count++;

        if (fork() == 0) {
            exit(0);
        }
        wait(NULL);
    }

    printf("Toplam satir: %d\n", count);

    free(buffer);
    fclose(file);
    return 0;
}
