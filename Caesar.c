#include <stdio.h>
#include <ctype.h>

char shift_letter(char letter, int key);

int main()
{
    char text[5000];
    int secret_key;

    printf("Enter your text:");
    scanf("%4999[^\n]", text);

    printf("Enter your secret key:");
    scanf("%d", &secret_key);

    for(int i = 0; text[i] != '\0'; i++) {
        text[i] = shift_letter(text[i], secret_key);
    }
    printf("Cipher text: %s\n", text);
}

char shift_letter(char letter, int key)
{
    if(!isalpha(letter)) {
        return letter;
    }

    char base;
    if(isupper(letter)) {
        base = 'A';  //65
    }else {
        base = 'a';  //97
    }

    return ((letter - base + key) % 26) + base;
}