#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n, i, max, count = 0;
    long total = 0;
    double percentage;

    scanf("%d", &n);
    int x[n];

    for (i = 0; i < n; i++) {
        scanf("%d", &x[i]);
        total += x[i];
    }

    max = x[0];
    for (i = 1; i < n; i++) {
        if (x[i] > max) {
            max = x[i];
        }
    }

    for (i = 0; i < n; i++) {
        if (x[i] == max) {
            count++;
        }
    }

    percentage = ((double)max * count / total) * 100;

    printf("Max : %d\n", max);
    printf("Count : %d\n", count);

    printf("days : ");
    for (i = 0; i < n; i++) {
        if (x[i] == max) {
            printf("%d ", i + 1);
        }
    }
    printf("\n");

    printf("Percentage : %.3f%%\n", percentage);
    return 0;
}
