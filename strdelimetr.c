#include <stdio.h>

char* delim(char *str, char ch) {
    char *p = str;
    while (*p) {
        if (*p == ch) {
            *p = '\n'; 
        }
        p++;
    }
    return str;
}

int main() {
    char str1[] = "Hello hello";
    char ch = 'l';

    delim(str1, ch);
    printf("Result is \n%s\n", str1);

    return 0;
}

