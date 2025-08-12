#include <stdio.h>

int strlen(const char* str){
	int length = 0;

	while(str[length] != 0){
		length ++;
}
	return length;
}
int main(){
	char text[ ] = "Hello";
	printf("length is %d", strlen(text));
	return 0;
}
