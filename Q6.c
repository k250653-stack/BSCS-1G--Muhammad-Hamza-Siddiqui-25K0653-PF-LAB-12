#include <stdio.h>

int digRoot(int n) {
    if(n < 10) return n;
    int sum = 0;
    while(n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return digRoot(sum);
}

int main() {
    int n;
    scanf("%d", &n);
    printf("Digital Root = %d\n", digRoot(n));
    return 0;
}

