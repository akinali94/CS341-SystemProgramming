#include <stdio.h>
#include <unistd.h>

int main( int argc, char** argv) {
	char buffer [4096];

	ssize_t result = read( 0 , buffer, sizeof(buffer) );
	
	printf("result is %d", (int) result);
	
	buffer[ result ] = '\0';
	
	printf("and you gave me:%s\n", buffer );
	
	puts(buffer);
	
	return 0;
}
