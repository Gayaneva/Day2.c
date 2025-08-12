#include <stdio.h>

void stringcat(char* dest, const char* src){
	while(*dest != 0){
		dest++;
}
	while((*dest = *src) != '\0') {
        	dest++;
                src++;
         }
}

int main(){
	const int size = 20;
	char text1[size] = "Hello";
	char text2[size] = "world";

	stringcat(text1, text2);
	printf("Concatenated is %s ", text1);
}
