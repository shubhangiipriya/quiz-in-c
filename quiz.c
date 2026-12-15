#include <stdio.h>
#include <string.h>

int main() {
    char a[100];
    char *questions[3] = {"What is the capital of France?", "Which language is this written in?", "What does CPU stand for?"};
char *answers[3] = {"Paris", "C", "Processor"};
int total = 3;
int score = 0;
int i;
    for (i = 0; i < total; i++) {
printf("%s\n", questions[i]);
scanf("%99s", a);
if (strcmp(a, answers[i]) == 0) {
printf("Correct!\n");
score = score + 1;
} else {
printf("Incorrect. The answer is %s\n", answers[i]);
}
}
printf("You scored %d out of %d\n", score, total);
return 0;
}