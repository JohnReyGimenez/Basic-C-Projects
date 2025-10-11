#include<stdio.h>
#include<math.h>

int doCompute(int a, int expo);

int main(){
    int x;
    printf("Enter integer: ");
    scanf("%d", &x);
    printf("\nthe square is %d",doCompute(x,2));
    printf("\nthe square is %d",doCompute(x,3));
    return 0;
}

int doCompute(int a, int expo) {
    return pow(a, expo);
}