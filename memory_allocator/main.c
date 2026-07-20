#include <stdio.h>
#include "allocator.h"

int main(void) {
    int *a = my_malloc(sizeof(int));
    int *b = my_malloc(sizeof(int));
    int *c = my_malloc(sizeof(int));

    if (a == NULL || b == NULL || c == NULL) {
        printf("Allocation failed\n");
        return 1;
    }

    *a = 10;
    *b = 20;
    *c = 30;

    printf("%d %d %d\n", *a, *b, *c);

    printf("a: %p\n", (void *)a);
    printf("b: %p\n", (void *)b);
    printf("c: %p\n", (void *)c);

    return 0;
}