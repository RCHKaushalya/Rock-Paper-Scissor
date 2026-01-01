#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include <ctype.h>

void clearScreen() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

int game(char you, char computer) {
    if (you == computer)
        return 0;

    if ((you == 'R' && computer == 'S') ||
        (you == 'S' && computer == 'P') ||
        (you == 'P' && computer == 'R'))
        return 1;
    else
        return -1;
}

const char* choiceName(char choice) {
    switch(choice) {
        case 'R': return "Rock";
        case 'P': return "Paper";
        case 'S': return "Scissors";
        default: return "Invalid";
    }
}

int main() {
    int result;
    char you, computer;
    int win = 0, lose = 0, draw = 0;

    srand(time(NULL));

    while(1) {
        clearScreen();

        printf("\t=================== Rock Paper Scissors Game ===================\n\n");
        printf("\tCurrent Score --> Wins: %d, Losses: %d, Draws: %d\n", win, lose, draw);
        printf("\t================================================================\n");

        int n = rand() % 3; // 0 - Rock, 1 - Paper, 2 - Scissors
        computer = (n == 0) ? 'R' : (n == 1) ? 'P' : 'S';

        printf("\n\tEnter R for Rock, P for Paper, S for Scissors (Q to quit): ");
        scanf(" %c", &you);
        you = toupper(you);

        if (you == 'Q') {
            clearScreen();
            printf("\n\tFinal Score: Wins: %d, Losses: %d, Draws: %d\n", win, lose, draw);
            printf("\n\tThanks for playing! Goodbye!");
            break;
        }

        if (you != 'R' && you != 'P' && you != 'S') {
            printf("\n\tInvalid input!");
            continue;
        }

        printf("\n\tYou chose %s, Computer chose %s\n", choiceName(you), choiceName(computer));
        result = game(you, computer);

        if(result == 1){
            win++;
            printf("\tYou Win! %s beats %s", choiceName(you), choiceName(computer));
        } else if(result == -1) {
            lose++;
            printf("\tYou Lose! %s beats %s", choiceName(computer), choiceName(you));
        } else {
            draw++;
            printf("\tIt's a Draw! You both chose %s", choiceName(you));
        }

        printf("\n\n\tPress Enter to continue...");
        getchar(); // to consume the newline character left by previous input
        getchar(); // to wait for user to press Enter
    }

    return 0;
}