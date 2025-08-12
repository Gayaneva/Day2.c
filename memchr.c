#include <stdio.h>

void *memorychr(const void *ptr, int value, int num) {
    const unsigned char *p = (const unsigned char *)ptr;
    unsigned char val = (unsigned char)value;

    for (size_t i = 0; i < num; i++) {
        if (p[i] == val)
            return (void *)(p + i);
    }
    return 0;
}

int main() {
    char a[] = "Hello ggg";
    char target = 'g';

    char *result = memorychr(a, target,10);

    if (result)
        printf("Found  %ld\n", result - a);
    else
        printf("Character '%c' not found", target);

    return 0;
}

