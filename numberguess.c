#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int a, b;
    srand(time(NULL));

    printf("Welcome to the world of Guessing Numbers\n");
    a = rand() % 100 + 1;

    do {
        printf("\nPlease enter your Guess between (1 to 100): ");
        scanf("%d", &b);

        if (b < a) {
            printf("Guess a larger number.\n");
        } else if (b > a) {
            printf("Guess a smaller number.\n");
        } else {
            printf("Congratulations !!! You have successfully guessed the Number.\n");
        }
    } while (b != a);

    return 0;
}