
#include <stdio.h>
#include <stdbool.h>
int main() {
    int n;
    bool isPrime = true;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    // 0 and 1 are not prime numbers
    if (n <= 1) {
        isPrime = false;
    } else {
        // Check divisors from 2 up to the square root of n
        for (int i = 2; i * i <= n; ++i) {
            if (n % i == 0) {
                isPrime = false;
                break; // Exit early once a divisor is found
            }
        }
    }

    if (isPrime) {
        printf("%d is a prime number.\n", n);
    } else {
        printf("%d is not a prime number.\n", n);
    }

    return 0;
}

