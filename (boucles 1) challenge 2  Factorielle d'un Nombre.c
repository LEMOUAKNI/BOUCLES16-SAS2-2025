#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, j = 1;
    printf("Entrez un nombre: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        j = j * i;
}
    printf("%d! = %d\n", n, j);
    return 0;
}
