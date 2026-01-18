#include <stdio.h>

//THIS IS HOW WE INTERPRET MEMORY IN C
char *to_path(char *res){
	char *start = res;
	//printf("%zu",start);
	//printf("%c\n", *start);
	while(start[0] != 0){		
		//printf("%zu ",start);
		printf("%c", *start);
		//if(start[0] == "\0"){
		//	return NULL;
		//};
		start++;
	};
	//printf(start);
	return NULL;
};

int main(){
	char *res = "GET /blog HTTP/1.1";
	char *path = to_path(res);	
	return 0;
};