#include <stdio.h>

int main() {
    int correctPIN = 1234;
    int enteredPIN;
    int attempts = 0;

    while (attempts < 3) {
        printf("Enter PIN: ");
        scanf("%d", &enteredPIN);

        if (enteredPIN == correctPIN) {
            printf("Success, you may now proceed...\n");
            return 0;  // STOOP
        } else {
            attempts++;

            if (attempts == 3) {
                printf("Sorry, you have entered the wrong PIN and the three attempts are now over.\n");
            } else {
                printf("Sorry, Wrong PIN. Please try again.\n");
            }
        }
    }

    return 0;
}
