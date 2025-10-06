#include <stdio.h>
int main(void)
{
    int r = 0, h = 0; // initialise radius and height
    const float pi = 3.14159; // pi, which is constant

    
     printf("Volume: %d\n", pi * r*r * h); // prints get volume
     printf("Surface Area: %d\n", 2*pi*r*h + 2*pi*r*r); // prints surface area
     printf("Circumference: %d\n", 2 * pi *r ); // prints circumference
    return 0;  
}

// Ctrl-alt-N for running code