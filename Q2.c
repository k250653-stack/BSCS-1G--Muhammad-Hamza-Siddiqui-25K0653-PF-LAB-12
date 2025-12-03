#include <stdio.h>
#include <stdlib.h>

int main() {
    char *s;
    int i, len = 0;

    s = (char*)malloc(200 * sizeof(char));  

    printf("Enter text: ");
    fflush(stdin);
    fgets(s, 200, stdin);

    while(s[len] != '\0') len++;

    for(i = len - 1; i >= 0; i--)
        printf("%c", s[i]);

    free(s);
    return 0;
}

