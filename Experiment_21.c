#include <stdio.h>

int extVar = 100;

void counterDemo() {
    auto int a = 1;
    static int s = 1;
    printf("auto = %d, static = %d\n", a++, s++);
}

int main() {
    register int regVar = 50;
    extern int extVar;
    printf("register = %d, extern = %d\n", regVar, extVar);
    counterDemo();
    counterDemo();
    return 0;
}
