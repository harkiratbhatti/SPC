#include <stdio.h>

int main() {
    int marks[5] = {85, 92, 78, 95, 88}, total = 0, max = marks[0], min = marks[0];
    for (int i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total = %d, Avg = %.2f, Highest = %d, Lowest = %d\n", total, total / 5.0, max, min);

    int A[2][2] = {{1, 2}, {3, 4}}, B[2][2] = {{5, 6}, {7, 8}};
    printf("Matrix Addition:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) printf("%d ", A[i][j] + B[i][j]);
        printf("\n");
    }
    return 0;
}
