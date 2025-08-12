#include <stdio.h>

void strcopy(char* dest, const char* src){

	while((*dest = *src) != 0){
		dest++;
		src++;
}
}
int main(){
	char text[ ] = "Hello!";
	char dest[10];
	strcopy(dest, text);
	printf("copy is %s ", dest);

	return 0;
}
