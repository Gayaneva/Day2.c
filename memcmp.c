#include <stdio.h>

int memcomp(const void *ptr1, const void *ptr2, int n) {
    const unsigned char *p1 = (const unsigned char *)ptr1;
    const unsigned char *p2 = (const unsigned char *)ptr2;

    for (size_t i = 0; i < n; i++) {
        if (p1[i] != p2[i])
            return (int)(p1[i]) - (int)(p2[i]);
    }
    return 0;
}

int main() {
    char a[] = {1,11, 2, 3, 4};
    char b[] = {1, 2, 3, 4, 5};

    int res = memcomp(a, b, 5);

    if (res == 0)
        printf("Memory blocks are equal");
    else if (res < 0)
        printf("First block is less");
    else
        printf("First block is greater");

    return 0;
}

