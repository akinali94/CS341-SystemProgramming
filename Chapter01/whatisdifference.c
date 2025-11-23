/*


5. What are some differences between write() and printf()?

My Answer:
write() function needs file description which is int. And you need to write how many character you will write.
But printf() function only need to characters and no need to write how many character it is. And if you don't want
to use standart output, you need to use fprintf() function. This function needs FILE* argument which you can get 
from fopen() function.

*/