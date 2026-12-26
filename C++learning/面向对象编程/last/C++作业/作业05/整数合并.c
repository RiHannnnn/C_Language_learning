
#include <stdio.h>
int comb(int a, int b);

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    int result = comb(a, b);
    printf("%d\n", result);

    return 0;
}

int comb(int a, int b) {
  
    int a_tens = a / 10;
    int a_ones = a % 10;

    int b_tens = b / 10;
    int b_ones = b % 10;

 
    int result = (a_ones * 1000) + (b_ones * 100) + (a_tens * 10) + b_tens;

    return result;
}

