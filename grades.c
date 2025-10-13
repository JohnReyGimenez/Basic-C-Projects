#include <stdio.h>

int main() {
    float phy, chem, bio, math, comp, total, percentage;

    printf("Enter marks for Physics, Chemistry, Biology, Mathematics, and Computer: ");
    scanf("%f %f %f %f %f", &phy, &chem, &bio, &math, &comp);

    total = phy + chem + bio + math + comp;
    percentage = total / 5;

    printf("Percentage = %.2f%%\n", percentage);

    if (percentage >= 90)
        printf("Grade: Excellent\n");
    else if (percentage >= 80)
        printf("Grade: Very Good\n");
    else if (percentage >= 70)
        printf("Grade: Good\n");
    else if (percentage >= 60)
        printf("Grade: Fair\n");
    else if (percentage >= 40)
        printf("Grade: Poor\n");
    else
        printf("Grade: Very Poor\n");

    return 0;
}
