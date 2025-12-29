#include <stdio.h>

int calcualte_pow(int n, int pow) {

    int result = n * n * pow;
    return result;
}

int main () {

    int pow, n;    
    printf("Enter Number: ");
    scanf("%d", &n);

    printf("Enter power: ");
    scanf("%d", &pow);

    printf("%d", calcualte_pow(n, pow));
}