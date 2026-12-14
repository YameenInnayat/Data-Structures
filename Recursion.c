
#include <stdio.h>
#include <string.h>

int factorial(int n)
{
    if (n == 0 || n == 1)
        return 1;

    return n * factorial(n - 1);
}

int fibonacci(int n)
{
    if (n == 0)
        return 0;

    if (n == 1)
        return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int gcd(int a, int b)
{
    if (b == 0)
        return a;

    return gcd(b, a % b);
}

int sumDigits(int n)
{
    if (n == 0)
        return 0;

    return n % 10 + sumDigits(n / 10);
}

void reverse(char str[], int start, int end)
{
    if (start >= end)
        return;

    char temp = str[start];
    str[start] = str[end];
    str[end] = temp;

    reverse(str, start + 1, end - 1);
}

void toh(int n, char source, char auxiliary, char destination)
{
    if (n == 1)
    {
        printf("Move disk 1 from %c to %c\n", source, destination);
        return;
    }

    toh(n - 1, source, destination, auxiliary);

    printf("Move disk %d from %c to %c\n", n, source, destination);

    toh(n - 1, auxiliary, source, destination);
}

int binarySearch(int arr[], int low, int high, int key)
{
    if (low > high)
        return -1;

    int mid = (low + high) / 2;

    if (arr[mid] == key)
        return mid;

    if (key < arr[mid])
        return binarySearch(arr, low, mid - 1, key);

    return binarySearch(arr, mid + 1, high, key);
}

int main()
{
    int n = 5;

    printf("Factorial = %d\n", factorial(n));

    printf("\nFibonacci Series: ");

    for (int i = 0; i < 7; i++)
        printf("%d ", fibonacci(i));

    int a = 48, b = 18;

    printf("\n\nGCD = %d\n", gcd(a, b));

    int num = 12345;

    printf("\nSum of Digits = %d\n", sumDigits(num));

    char str[] = "COMPUTER";

    reverse(str, 0, strlen(str) - 1);

    printf("\nReversed String = %s\n", str);

    printf("\nTower of Hanoi:\n");
    toh(3, 'A', 'B', 'C');

    int arr[] = {10, 20, 30, 40, 50, 60, 70};
    int size = sizeof(arr) / sizeof(arr[0]);
    int key = 40;

    int result = binarySearch(arr, 0, size - 1, key);

    if (result == -1)
        printf("\nElement not found\n");
    else
        printf("\nElement found at index %d\n", result);

    return 0;
}
