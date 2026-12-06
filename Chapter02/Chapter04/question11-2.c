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


Person *create_person(const char *name, int age)
{
    Person *p = malloc(sizeof(Person));
    if (!p) return NULL;

    // Allocate and copy the name
    p->name = malloc(strlen(name) + 1);
    if (!p->name) {
        free(p);
        return NULL;
    }
    strcpy(p->name, name);

    p->age = age;

    // No friends yet
    p->friends = NULL;

    return p;
}

void destroy_person(Person *p)
{
    if (!p) return;

    free(p->name);
    free(p->friends);   // friends array (not the people themselves!)
    free(p);
}

int main()
{
    Person *smith = create_person("Agent Smith", 128);
    Person *sonny = create_person("Sonny Moore", 256);

    // Make them friends with each other: 2 friends total
    smith->friends = malloc(2 * sizeof(Person *));
    sonny->friends = malloc(2 * sizeof(Person *));

    smith->friends[0] = sonny;
    smith->friends[1] = NULL;   // end of list

    sonny->friends[0] = smith;
    sonny->friends[1] = NULL;

    printf("%s is %d years old and is friends with %s.\n",
           smith->name, smith->age, smith->friends[0]->name);

    printf("%s is %d years old and is friends with %s.\n",
           sonny->name, sonny->age, sonny->friends[0]->name);

    // Destroy persons (order does not matter)
    destroy_person(smith);
    destroy_person(sonny);

    return 0;
}