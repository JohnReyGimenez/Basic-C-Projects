#include <stdio.h>
int main(void)
{
    int p = 0, t = 0; // 
    float r = 0; // 

    printf("Enter Principle amount: ");
    scanf("%d", &p);

    printf("Enter time: ");
    scanf("%d", &t); 

     printf("Enter rate: ");
    scanf("%f", &r); 

    printf("Simple Interest: %lf\n", p * t * r / 100); // prints Simple Interest
    return 0;  
}
