#include <stdio.h>

// Function prototype
int add(int a, int b);

int main(void) {
    int x = 5;
    int y = 7;

    int result = add(x, y);

    printf("Result: %d\n", result);

    return 0;
}

// Function definition
int add(int a, int b) {
    return a + b;
}