#include <stdio.h>

int main() {
    int A[2][3] = {{1, 2, 3}, {4, 5, 6}};
    printf("Transpose Matrix:\n");
    for (int j = 0; j < 3; j++) {
        for (int i = 0; i < 2; i++) printf("%d ", A[i][j]);
        printf("\n");
    }
    return 0;
}
