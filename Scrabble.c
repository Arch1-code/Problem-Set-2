#include <stdio.h>

int main() {
    char word1[100];
    char word2[100];

    int score1 = 0;
    int score2 = 0;
    int length1 = 0;
    int length2 = 0;

    int points[26] = {
        1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3,
        1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10
    };
    printf("Enter the first word: ");
    scanf("%99s", word1);
    printf("Enter the second word: ");
    scanf("%99s", word2);

    for (int i = 0; word1[i] != '\0'; i++) {
        char letter = word1[i];

        if (letter >= 'A' && letter <= 'Z') {
            letter = letter + ('a' - 'A');
        }

        if (letter >= 'a' && letter <= 'z') {
            score1 = score1 + points[letter - 'a'];
            length1 = length1 + 1;
        }
    }

    for (int i = 0; word2[i] != '\0'; i++) {
        char letter = word2[i];

        if (letter >= 'A' && letter <= 'Z') {
            letter = letter + ('a' - 'A');
        }

        if (letter >= 'a' && letter <= 'z') {
            score2 = score2 + points[letter - 'a'];
            length2 = length2 + 1;
        }
    }

    if (length1 >= 7) {
        score1 = score1 + 50;
    }

    if (length2 >= 7) {
        score2 = score2 + 50;
    }

    if (score1 > score2) {
        printf("Player 1 wins!\n");
    } else if (score2 > score1) {
        printf("Player 2 wins!\n");
    } else {
        printf("Tie!\n");
    }

    return 0;
}