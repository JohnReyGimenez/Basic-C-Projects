#include <stdio.h>

float computeTFG(float FG, float MG);

int main() {
    float FG, MG, TFG;

    printf("Enter your Target Final Grade (FG): ");
    scanf("%f", &FG);

    printf("Enter your Midterm Grade (MG): ");
    scanf("%f", &MG);

    TFG = computeTFG(FG, MG);

    printf("\nYou need a tentative final grade of %.2f to achieve a final grade of %.2f.\n", TFG, FG);
    return 0;
}

float computeTFG(float FG, float MG) {
    float TFG;
    TFG = (2 * FG) - MG;
    return TFG;
}
