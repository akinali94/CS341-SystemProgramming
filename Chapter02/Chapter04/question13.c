/*

13. destroy() should free up both the memory of the person struct and all of its attributes that are stored on
the heap. Destroying one person keeps other people in tact any other.

*/

struct Person {
    char *name;
    int age;
    struct Person **friends;
};

typedef struct Person Person;

void destroy(Person *p)
{
    if (!p) return;

    free(p->name);      // name is on the heap
    free(p->friends);   // friends array is on the heap
                        // (but NOT the persons inside it!)
    //free(p->friends[0]);   // Is wrong, because we don't want to destroy other persons.


    free(p);            // the person struct itself
}
