#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

int generateNum() {
    srand(time(NULL));
    int number = (rand() % 100) + 1;
    return number;
}



int main() {
    int secretNumber = generateNum();

    int guess;
    
    puts("Guess a random number from 1 to 100");
    do {
        puts("Your Guess: ");
        scanf("%d", &guess);

        if (guess < secretNumber) {
            puts("Too Low!");
        }
        else if (guess > secretNumber) {
            puts("Too High!");
        }
    } while (guess != secretNumber);

    puts("That's Right!");
    return 0;
}


