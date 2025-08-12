#include <stdio.h>

int stringspn(const char *s, const char *accept) {
    const char *p;
    int count = 0;

    while (*s) {
        p = accept;
        int found = 0;

        while (*p) {
            if (*s == *p) {
                found = 1;
                break;
            }
            p++;
        }

        if (!found)
            break; 

        count++;
        s++;
    }
    return count;
}

int main() {
    const char *str = "abcdeggg";
    const char *accept = "abcde";

    printf("length is %d ",stringspn(str, accept)); 
    return 0;
}

