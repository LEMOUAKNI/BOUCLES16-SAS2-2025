#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i, n, sum;
    printf("Entrer un nombre :");
    scanf("%d", &i);
    for(n = 1; n <= 10; n++){
       sum = i * n;
       printf("%d\n", sum);
    }
    return 0;
}
