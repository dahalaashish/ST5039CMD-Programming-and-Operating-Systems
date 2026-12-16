
#include <stdio.h>
#include <stdlib.h>

// Data Segment
int a = 10;

// BSS Segment
int b;

int main() {

    // Stack Segment
    int c = 20;

    // Heap Segment
    int *d = malloc(sizeof(int));

    if (d == NULL) {
        return 1;
    }

    *d = 30;

    printf("DATA  : %p\n", (void *)&a);
    printf("BSS   : %p\n", (void *)&b);
    printf("STACK : %p\n", (void *)&c);
    printf("HEAP  : %p\n", (void *)d);

    printf("\nAddress Difference (Stack - Heap): %ld bytes\n",
           (long)((char *)&c - (char *)d));

    free(d);

    return 0;
}
