#include <stdio.h>

int main()
{
    int i, n = 10, a = 0, b = 1, next, evenSum = 0;

    printf("First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    for (i = 2; i <= n; i += 2) {
        evenSum += i;
    }
    printf("\nSum of even numbers till %d = %d\n", n, evenSum);

    printf("Loop with continue & break: ");
    for (i = 1; i <= 10; i++) {
        if (i == 3) continue;
        if (i == 7) break;
        printf("%d ", i);
    }
    goto end;
    printf("Skipped");
end:
    printf("\nJumped using goto!\n");
    return 0;
}
