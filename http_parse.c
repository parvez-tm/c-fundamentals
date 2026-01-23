#include <stdio.h>
#include <stdlib.h>

char *to_path(char *req){
	char *start = req;

	while (*start != ' ' && *start != '\0') {
    start++;
    }
	printf("%s \n", start);
	return NULL;
};

int main(){
	char *req = "GET /blog/ HTTP/1.1";
    	char *path = to_path(req);
	//printf("%s \n", req);
	return 0;
};