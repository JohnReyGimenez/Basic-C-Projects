#include<stdio.h>
#include<math.h>

int doCompute(int a);

int main(){
    int x, R;
    printf("Enter integer: ");
    scanf("%d", &x);
    R = doCompute(int a);
    printf("the square is %d",R);

    return 0;


}

int doCompute(int a) {
    int R;
    R = a*a;
    return R;
}