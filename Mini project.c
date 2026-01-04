#include <stdio.h>

int main() {
    int num, original, temp1, temp2;
    int digit, count = 0;
    int power, sum = 0;
    int i;

    printf("Enter a number: ");
    scanf("%d", &num);

    original = num;


    temp1 = num;


    while (temp1 > 0) {
        count++;
        temp1 = temp1 / 10;
    }


    temp2 = original;


    while (temp2 > 0) {
        digit = temp2 % 10;

        power = 1;
        for (i = 1; i <= count; i++) {
            power = power * digit;
        }

        sum = sum + power;
        temp2 = temp2 / 10;
    }
    
    if (sum == original)
        printf("%d is an Armstrong number.", original);
    else
        printf("%d is not an Armstrong number.", original);

    return 0;
}