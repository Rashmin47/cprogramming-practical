#include <stdio.h>

// Function to calculate Fibonacci number using recursion
int fibonacci(int n) {
    if (n == 1)
        return 0;
        else if (n==2)
        return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Function to calculate sum of Fibonacci series up to n terms
int sumFibonacci(int n) {
    if (n == 1)
        return 0;
        else if(n==2)
        return 1;
    return fibonacci(n - 1) + sumFibonacci(n - 1);
}

int main() {
    int n;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    
    printf("Sum of first %d Fibonacci numbers is: %d\n", n, sumFibonacci(n));
    
    return 0;
}
