/***************************************************************
Filename    : electricity_bill.c
Author      : John Rey
Description : A program that calculates the electricity bill 
              based on the number of units consumed 
Created on  : 13 October 2025
****************************************************************/

/************************ Header Files ************************/
#include <stdio.h>

/******************** Function Prototypes ********************/
float calculateInitialBill(int units);
float calculateTotalBill(float initialBill);

/***************************************************************
Function    : main()
Description : Accepts the number of electricity units consumed 
              and displays both the initial and final bill.
Parameters  : void
Return Value: int
****************************************************************/
int main() {
    int units;
    float initialBill, finalBill;

    printf("Enter total electricity units consumed: ");
    scanf("%d", &units);

    initialBill = calculateInitialBill(units);
    finalBill = calculateTotalBill(initialBill);

    printf("\nTotal Units: %d\n", units);
    printf("Initial Bill: %.2f\n", initialBill);
    printf("Total/Final Bill: %.2f\n", finalBill);

    return 0;
}

/***************************************************************
Function    : calculateInitialBill()
Description : Computes the initial electricity bill based on 
              given unit slabs (without surcharge).
Parameters  : int units — total units consumed.
Return Value: float — the initial bill amount.
****************************************************************/
float calculateInitialBill(int units) {
    float amount;

    if (units <= 50)
        amount = units * 0.50;
    else if (units <= 150)
        amount = (50 * 0.50) + (units - 50) * 0.75;
    else if (units <= 250)
        amount = (50 * 0.50) + (100 * 0.75) + (units - 150) * 1.20;
    else
        amount = (50 * 0.50) + (100 * 0.75) + (100 * 1.20) + (units - 250) * 1.50;

    return amount;
}

/***************************************************************
Function    : calculateTotalBill()
Description : Adds a 20% surcharge to the initial bill.
Parameters  : float initialBill — base amount.
Return Value: float — total bill amount after surcharge.
****************************************************************/
float calculateTotalBill(float initialBill) {
    return initialBill + (initialBill * 0.20);
}
