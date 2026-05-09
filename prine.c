#include <stdio.h>

int main() {
    int count = 0, num = 2, i, isPrime;

    printf("First 50 prime numbers are:\n");

    while (count < 10) {
        isPrime = 1; // Assume number is prime

        for (i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                isPrime = 0; // Not a prime
                break;
            }
        }

        if (isPrime) {
            printf("%d ", num);
            count++;
        }

        num++;
    }

    return 0;
}


