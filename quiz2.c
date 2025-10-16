#include <stdio.h>

int checkAgeCategory(int age);

int main() {
    int age;
    int category;

    printf("Enter age: ");
    scanf("%d", &age);

    category = checkAgeCategory(age);

    if (category == 1)
        printf("Age Category: Minor\n");
    else if (category == 2)
        printf("Age Category: Adult\n");
    else
        printf("Age Category: Senior\n");

    return 0;
}

int checkAgeCategory(int age) {
    int x;

    if (age < 18)
        x = 1;        
    else if (age < 60)
        x = 2;         
    else
        x = 3;        

    return x;
}
