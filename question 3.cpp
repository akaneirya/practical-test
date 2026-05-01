#include <stdio.h>

int main() {
    int num = 30;

    printf("30 divide this number 3 and 5\n");

    if (num % 3 == 0 && num % 5 == 0) {
        printf("30 / 3 = %d\n", num / 3);
        printf("30 / 5 = %d\n", num / 5);
    } else {
        printf("Number is not divide by 3 and 5");
    }
}

\*
output
30 divide this number 3 and 5
30 / 3 = 10
30 / 5 = 6
\*