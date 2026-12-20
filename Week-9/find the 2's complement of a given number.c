#include <stdio.h>

int main() {
    int num, twos_comp;

    printf("Enter an integer: ");
    scanf("%d", &num);
    twos_comp = (~num) + 1;

    printf("2's complement of %d is: %d\n", num, twos_comp);

    return 0;
