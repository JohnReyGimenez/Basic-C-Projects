/***************************************************************
Filename    : triangle_type.c
Author      : John Rey
Description : A program that checks if three sides can form 
              a valid triangle and determines its type 
              (Equilateral, Isosceles, or Scalene).
Created on  : 13 October 2025
****************************************************************/

/************************ Header Files ************************/
#include <stdio.h>

/******************** Function Prototypes ********************/
int isTriangle(int a, int b, int c);
void checkTriangleType(int a, int b, int c);

/***************************************************************
Function    : main()
Description : Accepts three sides of a triangle, checks if 
              they form a valid triangle, and identifies its type.
Parameters  : void
Return Value: int
****************************************************************/
int main() {
    int a, b, c;
    printf("Enter three sides of the triangle: ");
    scanf("%d %d %d", &a, &b, &c);

    if (isTriangle(a, b, c))
        checkTriangleType(a, b, c);
    else
        printf("Not a valid triangle.\n");

    return 0;
}

/***************************************************************
Function    : isTriangle()
Description : Checks whether three sides satisfy the triangle 
              inequality theorem.
Parameters  : int a, int b, int c — the sides of the triangle.
Return Value: int — returns 1 if valid oif not it returns 0.
****************************************************************/
int isTriangle(int a, int b, int c) {
    return (a + b > c) && (a + c > b) && (b + c > a);
}

/***************************************************************
Function    : checkTriangleType()
Description : determines and prints the type of the triangle 
              based on the equality of its sides.
Parameters  : int a, int b, int c — the sides of the triangle.
Return Value: void
****************************************************************/
void checkTriangleType(int a, int b, int c) {
    if (a == b && b == c)
        printf("Equilateral Triangle\n");
    else if (a == b || b == c || a == c)
        printf("Isosceles Triangle\n");
    else
        printf("Scalene Triangle\n");
}
