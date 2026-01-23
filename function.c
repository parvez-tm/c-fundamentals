#include <stdio.h>
#include <string.h>
// #include <unistd.h>
#include <stdlib.h>

//THIS IS HOW WE INTERPRET MEMORY IN C
char *to_path(char *res){
	char *start = res;
	while(start[0] != ' '){	
		if(start[0] == '\0'){
			return NULL;
		};
		start++;
	};
	printf("%s \n",start++);
	char *end = start++;
	for(end; end[0] != ' '; end++){
		if(start[0] == '\0'){
			return NULL;
		};
	};

    if(end[-1] == '/'){
        end = end - 1;
    }else{
        end[0] = '/';
    }

    memcpy(end + 1, "index.html", 11);
	return start;
};

int main(){
	char res[] = "GET /blog HTTP/1.1";
	char *path = to_path(res);	
    printf("%s \n",path);
	return 0;
};