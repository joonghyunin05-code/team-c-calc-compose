#include <stdio.h>
#include "calc.h"

int main(void) {
    int a, b;

    printf("Ã¹ ¹øÂ° Á¤¼ö ÀÔ·Â: ");
    scanf("%d", &a);

    printf("µÎ ¹øÂ° Á¤¼ö ÀÔ·Â: ");
    scanf("%d", &b);

    print_result("µ¡¼À °á°ú", add(a, b));
    print_result("»¬¼À °á°ú", sub(a, b));
    print_result("°ö¼À °á°ú", mul(a, b));
    print_result("³ª´°¼À °á°ú", divide(a, b));

    return 0;
}

