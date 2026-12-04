/*
 * Question: Experiment with auto, static, register, and extern variables.
 */
#include <stdio.h>

int externVar = 50;

void demoStatic() {
    static int count = 0;
    count++;
    printf("Static variable count = %d\n", count);
}

int main() {
    auto int a = 10;
    register int r = 20;
    extern int externVar;

    printf("Auto variable = %d\n", a);
    printf("Register variable = %d\n", r);
    printf("Extern variable = %d\n", externVar);

    demoStatic();
    demoStatic();

    return 0;
}
