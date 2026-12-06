/*
3. Write code that parses the string "Hello 5 World" and initializes 3 variables to "Hello", 5, and "World".
*/

int main(){
    char str[] = "Hello 5 World";
    char word1[20];
    int number;
    char word2[20];

    sscanf(str, "%s %d %s", word1, &number, word2);
}