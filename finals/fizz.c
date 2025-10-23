#include <stdio.h>

int main() {
    int i;

    scanf("%d", &i);

    for (i = 1; i <= 50; i++) {
        if (i % 2 == 0 && i % 5 == 0)
            printf("FIZZBUZZ\n");
        else if (i % 2 == 0)
            printf("FIZZ\n");
        else if (i % 5 == 0)
            printf("BUZZ\n");
        else
            printf("%d\n", i);
    }

    return 0;
}
