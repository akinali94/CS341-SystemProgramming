/*

12. create() should take a name and age. The name should be copied onto the heap. Use malloc to reserve
sufficient memory for everyone having up to ten friends. Be sure initialize all fields (why?).

*/

struct Person {
    char *name;
    int age;
    struct Person **friends;
};

typedef struct Person Person;

Person *create(char *name, int age){
    Person *newPerson = malloc(sizeof(Person));
    
    newPerson->name = malloc(strlen(name)+1);
    strcpy(newPerson->name, name);
   
    newPerson->age = age;
    
    newPerson->friends = malloc(10 * sizeof(Person *));
    for (int i = 0; i < 10; i++) {
        newPerson->friends[i] = NULL;
    }

    return newPerson;
}

/*
Why do we initialize everything?
    Because uninitialized pointers contain garbage, meaning:
        They may point anywhere in memory
        If you access them → undefined behavior
        Setting them to NULL means “no friend yet”
        Program becomes predictable and safe

*/

