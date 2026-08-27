//Write a program to print all factors of a given number.
#include <stdio.h>

int main() {
    int num;

    printf("enter the number : ");
    scanf("%d", &num);
    num==1;
    for (int i = 1; i <= num; i++) {
        if (num % i == 0) {
            printf("%d ", i);
        }
    }

    printf("\n");
    return 0;
}