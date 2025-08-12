#include <stdio.h>

char *stringchar(const char *str, int ch){
	while(*str != 0 ){
	if(*str == (char)ch){
		return (char *)str;
	}
		str++;
	}
	if (ch == 0) {
        	return (char *)str;
    }
    	return NULL;  
}
int main(){
	char text[] = "Hello world";
        char target = 'o';

        char *res = stringchar(text, target);

        if (res != NULL) {
        	printf("Found %c at position %ld ", target, res - text);
    } 
	else {
        	printf("Character %c not found ", target);
    }

    return 0;

}

