#include<stdio.h>
#include<math.h>

int doCompute(int a, int expo);

int main(){
    int x, square, cube;
    printf("Enter integer: ");
    scanf("%d", &x);
    square = doCompute(x,2);
    printf("\nthe square is %d",square);
    cube = doCompute(x,3);
    printf("\nthe square is %d",cube);
    return 0;


}

int doCompute(int a, int expo) {
    return pow(a, expo);;
}