#include <stdio.h>

void strreverse(char *str){
	int len = 0;
	while(str[len] != 0){
		len++;
}

	for(int i = len-1; i>= 0 ; i--){
		printf("%c", str[i]);
}
	printf("\n");
	return ;
}
int main(){

	char str[] = "Hello, World!";
        strreverse(str);
       
        return 0;
}
