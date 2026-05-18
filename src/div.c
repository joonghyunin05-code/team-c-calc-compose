#include <stdio.h>
#include "calc.h"

double divide(int a, int b) {
    if (b == 0) {
        printf("Error: Cannot divide by 0.\n");
        return 0.0;
    }
    return (double)a / b;
}

