#include <stdio.h>
#include "calc.h"

int main(void) {
    int a, b;

    printf("Enter first integer number : ");
    scanf("%d", &a);

    printf("Enter second integer number: ");
    scanf("%d", &b);

    print_result("Addition result", add(a, b));
    print_result("Subtraction result", sub(a, b));
    print_result("Multiplication result", mul(a, b));
    print_result("Division result", divide(a, b));

    return 0;
}

