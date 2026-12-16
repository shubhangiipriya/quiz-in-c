#include <stdio.h>
#include <string.h>

int main() {
    FILE *f = fopen("questions.txt", "r");
    char question[200];
    char opt1[100], opt2[100], opt3[100], opt4[100];
    char correct[10];
    char answer[10];
    int score = 0;
    int total = 0;

    if (f == NULL) {
        printf("Could not open questions.txt\n");
        return 1;
    }

    while (fgets(question, sizeof(question), f) != NULL) {
        question[strcspn(question, "\n")] = '\0';

        if (fgets(opt1, sizeof(opt1), f) == NULL) break;
        if (fgets(opt2, sizeof(opt2), f) == NULL) break;
        if (fgets(opt3, sizeof(opt3), f) == NULL) break;
        if (fgets(opt4, sizeof(opt4), f) == NULL) break;
        if (fgets(correct, sizeof(correct), f) == NULL) break;

        opt1[strcspn(opt1, "\n")] = '\0';
        opt2[strcspn(opt2, "\n")] = '\0';
        opt3[strcspn(opt3, "\n")] = '\0';
        opt4[strcspn(opt4, "\n")] = '\0';
        correct[strcspn(correct, "\n")] = '\0';

        printf("\n%s\n", question);
        printf("  a) %s\n", opt1);
        printf("  b) %s\n", opt2);
        printf("  c) %s\n", opt3);
        printf("  d) %s\n", opt4);

        printf("Your answer: ");
        scanf(" %c", &answer[0]);

        if (answer[0] == correct[0]) {
            printf("Correct!\n");
            score++;
        } else {
            printf("Wrong. The answer is %s\n", correct);
        }

        total++;
    }
  fclose(f);
    printf("\nYou scored %d out of %d!!!!!!\n", score, total);
    return 0;
}