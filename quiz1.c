#include <stdio.h>

int doAsk(int a, int b, int c);

int main() {
    int x, y, z;
    int result;

    printf("Input 3 integers (x, y, z): ");
    scanf("%d %d %d", &x, &y, &z);

    result = doAsk(x, y, z);

    printf("Result = %d\n", result);

    return 0;
}

int doAsk(int a, int b, int c) {
    int R;

    if (a < b || b > c)
        R = a;
    else if (b < a || a > c)
        R = b;
    else if (c < a || a > b)
        R = c;
    else
        R = 0;

    return R;
}
