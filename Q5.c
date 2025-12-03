#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char a[100], b[100], *c;

    printf("Enter string 1: ");
    scanf("%s", a);

    printf("Enter string 2: ");
    scanf("%s", b);

    c = (char*)malloc(strlen(a) + strlen(b) + 1);

    strcpy(c, a);
    strcat(c, b);

    printf("Concatenated = %s\n", c);

    free(c);
    return 0;
}

