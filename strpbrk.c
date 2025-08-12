#include <stdio.h>

char *stringpbrk(const char *str, const char *chars) {
        while (*str) {                   
        const char *c = chars;      

        while (*c) {                 
            if (*str == *c)          
                return (char *)str; 
            c++;
        }
        str++;                    
    }
    return 0L;               
}

int main() {
    const char *str = "hello world";
    const char *chars = "abe";

    char *result =stringpbrk(str, chars);

    if (result)
        printf(" %c", *result);
    else
        printf("Not found");

    return 0;
}

