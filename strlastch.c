#include <stdio.h>

char *strlastchar(const char *str, int ch){

	char *last = 0;
	while(*str != 0){

	if(*str == (char)ch){
		last = (char*)str;
		
        }
	str++;
}

    return last;
}
int main(){
char text[] = "Hello world";
        char target = 'o';

        char *res = strlastchar(text, target);

        if (res != NULL) {
                printf("Found %c at position %ld ", target, res - text);
    }
        else {
                printf("Character %c not found ", target);
    }

    return 0;
}
