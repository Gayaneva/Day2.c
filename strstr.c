#include <stdio.h>

char *stringstr(const char *src, const char *target) {
    
        if (*target == 0)
	 return (char *)src;

        while (*src) {
        	const char *ptr1 = src;
        	const char *ptr2 = target;

        while (*ptr1 && *ptr2 && (*ptr1 == *ptr2)) {
            ptr1++;
            ptr2++;
        }

    
        if (*ptr1  == 0)
            return (char *)src;

        src++;
    }
    return NULL;
}

int main() {
    const char *text = "Hello world";
    const char *sub = "world";

    char *result = stringstr(text, sub);

    if (result != NULL)
        printf("Found %s ", result);
    else
        printf("Not found ");

    return 0;
}

