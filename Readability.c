#include <stdio.h>
#include <math.h>

int main()
{
    char text[5000];
    int letters = 0;
    int words = 1;
    int sentences = 0;

    printf("Write your text:");
    scanf("%4999[^\n]", text);
    for (int i = 0; text[i] != '\0'; i++)
    {
        if ((text[i] >= 'a' && text[i] <='z') || (text[i] >= 'A' && text[i] <= 'Z')) {
            letters++;
        }
        if (text[i] == ' ') {
            words++;
        }
        if (text[i] == '.' || text[i] == '!' || text[i] == '?') {
            sentences++;
        }
    }

    float L = (float)letters / words * 100;
    float S = (float)sentences / words * 100;
    float index = 0.0588 * L - 0.296 * S - 15.8;
    int grade = round(index);

    if (grade < 1) {
        printf("You wrote worse than a firs-grader\n");
    }else if(grade == 1) {
        printf("Grade 1\n");
    }else if(grade == 2) {
        printf("Grade 2\n");
    }else if(grade == 3) {
        printf("Grade 3\n");
    }else if(grade == 4) {
        printf("Grade 4\n");
    }else if(grade == 5) {
        printf("Grade 5\n");
    }else if(grade == 6) {
        printf("Grade 6\n");
    }else if(grade == 7) {
        printf("Grade 7\n");
    }else if(grade == 8) {
        printf("Grade 8\n");
    }else if(grade == 9) {
        printf("Grade 9\n");
    }else if(grade == 10) {
        printf("Grade 10\n");
    }else if(grade == 11) {
        printf("Grade 11\n");
    }else {
        printf("You finished school\n");
    }
}