#include <stdio.h>
#include <stdlib.h>

int main() {
    int *a, *b, i;

    a = (int*)calloc(5, sizeof(int));
    for(i = 0; i < 5; i++)
        a[i] = i + 1;

    free(a);

    a = (int*)malloc(5 * sizeof(int));
    for(i = 0; i < 5; i++)
        a[i] = (i + 1) * 10;

    for(i = 0; i < 5; i++)
        printf("%d ", a[i]);

    free(a);
    return 0;
}

