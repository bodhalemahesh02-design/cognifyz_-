#include <stdio.h>

int main() {
    int n, i;
    float marks[50], sum = 0, avg;

    printf("Enter number of subjects: ");
    scanf("%d", &n);

    printf("Enter marks:\n");
    for(i = 0; i < n; i++) {
        scanf("%f", &marks[i]);
        sum = sum + marks[i];
    }

    avg = sum / n;

    printf("Average grade = %.2f\n", avg);

    return 0;
}