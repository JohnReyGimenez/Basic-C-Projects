#include <stdio.h>

int main() {
    int n, grade, sum = 0, count = 0;
    float average;

    printf("Enter number of quizzes: ");
    scanf("%d", &n);

    while (count < n) {
        printf("Enter quiz grade: ");
        scanf("%d", &grade);

        sum = sum + grade;
        count = count + 1;
    }

    average = (float) sum / n;  // cast to float to get decimal result

    printf("Average: %.2f\n", average);

    return 0;
}

