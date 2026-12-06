/*

10. Create a struct that represents a Person. Then make a typedef, so that struct Person can be replaced
with a single word. A person should contain the following information: their name (a string), their age (an
integer), and a list of their friends (stored as a pointer to an array of pointers to Persons).

*/

/*
typedef struct Person {
    char *name;
    int age;
    struct Person **friends;
} Person;
*/

struct Person {
    char *name;
    int age;
    struct Person **friends;
};

type struct Person Person; //if you didn't write this, you can not call like "Person p;" you need to write "struct Person p;"

int main(){

    Person p;

}

