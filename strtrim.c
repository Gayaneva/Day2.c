#include <stdio.h>

void stringtrim(char *str) {

    char *start = str;
    char *end;

    while (*start == ' ' || *start == '\t' || *start == '\n') {
        start++;
    }
    end = start;
    while (*end) {
        end++;
    }
    end--; 

    while (end > start && (*end == ' ' || *end == '\t' || *end == '\n')) {
        end--;
    }

    char *dst = str;
    while (start <= end) {
        *dst++ = *start++;
    }
    *dst = '\0'; 
}

int main() {
    char text[] = "   \t   Hello ggg   \n  ";
    stringtrim(text);
    printf("'%s'\n", text); 
    return 0;
}

