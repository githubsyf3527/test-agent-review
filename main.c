#include <stdio.h>

static int is_prime(int number)
{
    if (number < 2) {
        return 0;
    }

    for (int divisor = 2; divisor * divisor <= number; ++divisor) {
        if (number % divisor == 0) {
            return 0;
        }
    }

    return 1;
}

static void print_primes(void)
{
    for (int number = 2; number <= 100; ++number) {
        if (is_prime(number)) {
            printf("%d ", number);
        }
    }

    putchar('\n');
}

int main(void)
{
    print_primes();
    return 0;
}
