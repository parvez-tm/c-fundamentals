#include <unistd.h>
#include <string.h>
#include <stdio.h>

int main(){
	char *header = "HTT\n\0P/1.1 200 OK\n";
	write(1,header,strlen(header));

	//This ignored the \0 as we are explecitly defining the length
	char *header1 = "HTT\0P/1.1 200 OK\n";
	write(1,header1,17);

	write(1,"This is from Write\n",19);

	char *header2 = "HTTP/1.1 200 OK\n";
	//Treat it like a 64bit int
	printf("This is printf: %zu\n", header2);

	printf("This is address of header2: %s",(char*)4214941);

	return 0;
};