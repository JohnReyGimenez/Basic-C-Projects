/***************************************************************
Filename    : divisible_check.c
Author      : John Rey
Description : A program that checks whether a given number 
              is divisible by both 5 and 11.
Created on  : 13 October 2025
****************************************************************/

/************************ Header Files ************************/
#include <stdio.h>

/***************************************************************
Function    : main()
Description : Accepts an integer input from the user and checks 
              if it is divisible by both 5 and 11.
Parameters  : void
Return Value: int
****************************************************************/
int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num % 5 == 0 && num % 11 == 0)
        printf("%d is divisible by both 5 and 11.\n", num);
    else
        printf("%d is not divisible by both 5 and 11.\n", num);

    return 0;
}
