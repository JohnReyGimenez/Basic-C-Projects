#include <stdio.h>
int main(void)
{
    int r = 0, h = 0; // initialise radius and height
    const float pi = 3.14159; // pi, which is constant

    printf("Enter the radius of your cylinder: ");
    scanf("%d", &r);

    printf("Enter the height of your cylinder: ");
    scanf("%d", &h); 

    printf("Volume: %lf\n", pi * r*r * h); // prints volume

    printf("Surface Area: %lf\n", 2*pi*r*h + 2*pi*r*r); // prints surface area

    printf("Circumference: %lf\n", 2 * pi *r ); // prints circumference
    return 0;  
}

// Ctrl-alt-N for running code