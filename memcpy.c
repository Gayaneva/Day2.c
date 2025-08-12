#include <stdio.h>

char *memcopy(char *dest, const char *src, int n) {
	for (int i = 0; i < n; i++) {
        dest[i] = src[i];
 }
	return dest;
}

int main() {
    char src[] = "Hello";
    char dest[10];

    memcopy(dest, src, 5);
    dest[5] = 0;  

    printf("Copy %s\n", dest);
    return 0;
}

