#include <stdio.h>

int main() {
    char answer;

    printf("Is Clash Royale the best game ever? (Y/N)\n");

    scanf(" %c", &answer);  
    switch (answer) {
        case 'Y':
        case 'y':
            printf("Fr bro, you one of us.\n");
            break;

        case 'N':
        case 'n':
            printf("Consider yourself an opp.\n");
            break;

        default:
            printf("Invalid input.\n");
            break;
    }

    return 0;
}
