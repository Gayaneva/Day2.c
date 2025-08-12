#include <stdio.h>

void* memoryset(void* ptr, int value, int count) {
    unsigned char* p = (unsigned char*)ptr;
    unsigned char val = (unsigned char)value;

    while (count--) {
        *p++ = val;
    }
    return ptr;
}

int main() {
    char str[] = "Hello, world!";
    memoryset(str, '0', 5);
    printf("%s", str);

    return 0;
}

