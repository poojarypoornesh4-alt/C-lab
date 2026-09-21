#include <stdio.h>

// Function prototype
int findGCD(int a, int b);

int main()
{
    int num1, num2, gcd;

    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

    // Call the function and store the result
    gcd = findGCD(num1, num2);

    printf("The GCD of %d and %d is: %d\n", num1, num2, gcd);

    return 0;
}

// Function to find GCD using Euclidean Algorithm
int findGCD(int a, int b)
{
    int remainder;

    while (b != 0)
    {
        remainder = a % b;
        a = b;
        b = remainder;
    }

    return a;
}