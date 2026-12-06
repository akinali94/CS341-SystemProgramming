/*

11. Now, make two persons on the heap, "Agent Smith" and "Sonny Moore", who are 128 and 256 years old
respectively and are friends with each other. Create functions to create and destroy a Person (Person’s and
their names should live on the heap).

*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Person {
    char *name;
    int age;
    struct Person **friends;
};

typedef struct Person Person;

int main(){

    //Smith
    Person *smith = malloc(sizeof(Person));
    
    smith->name = malloc(11 /*"Agent Smith"*/ + 1);
    //smith->name = "Agent Smith";   // if you will do this, you can not free from heap.
    //instead of using strcopy /* strcpy(smith->name, "Agent Smith"); */
    const char *src = "Agent Smith";
    size_t len = strlen(src) + 1;
    smith->name = malloc(len);

    for (size_t i = 0; i < len; i++) {
        smith->name[i] = src[i];  // hem karakterleri hem '\0' kopyalanır
    }
    smith->age = 128;
    smith->friends = NULL;

    //Moore
    Person *moore = malloc(sizeof(Person));
    moore->name = malloc(11 /*"Sonny Moore"*/ + 1);
    strcpy(moore->name, "Sonny Moore");
    moore->age = 256;
    moore->friends = NULL;

    //Friendship
    smith->friends = malloc(2*sizeof(Person *));
    smith->friends[0] = moore;
    smith->friends[1] = NULL;

    moore->friends = malloc(2*sizeof(Person *));
    moore->friends[0] = smith;
    moore->friends[1] = NULL;

    printf("%s (%d) is friends with %s.\n", smith->name, smith->age, smith->friends[0]->name);
    printf("%s (%d) is friends with %s.\n", moore->name, moore->age, moore->friends[0]->name);

    //Free Memory
    free(smith->name);
    free(smith->friends);
    free(smith);

    free(moore->name);
    free(moore->friends);
    free(moore);
}