#include <stdio.h>
#include <conio.h>
#include <math.h>
#include <stdlib.h>

void addition();
void subtract();
void multiplication();
void division();
void factorial();
void power();
void modulus();
void square();
void cube();
void square_root();
void table();
void prime();

int main()
{
    int choice;
    while (1)
    {
        system("cls");
        printf("****************** Welcome to calculator********************\n");
        printf("\n*******Enter 0 to exit*******\n");
        printf("****Pick choice to perform specific operation****\n");
        printf("Enter 1 for Addition.\n");
        printf("Enter 2 for Subtraction.\n");
        printf("Enter 3 for Multiplication.\n");
        printf("Enter 4 for Division.\n");
        printf("Enter 5 for Factorial.\n");
        printf("Enter 6 for Power.\n");
        printf("Enter 7 for Remainder.\n");
        printf("Enter 8 for Square.\n");
        printf("Enter 9 for Cube.\n");
        printf("Enter 10 for Square root.\n");
        printf("Enter 11 for Table of any number.\n");
        printf("Enter 12 for check Prime number or not.\n");

        printf("Enter your choice.");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            addition();
            break;
        case 2:
            subtract();
            break;
        case 3:
            multiplication();
            break;
        case 4:
            division();
            break;
        case 5:
            factorial();
            break;
        case 6:
            power();
            break;
        case 7:
            modulus();
            break;
        case 8:
            square();
            break;
        case 9:
            cube();
            break;
        case 10:
            square_root();
            break;
        case 11:
            table();
            break;
        case 12:
            prime();
            break;
        case 0:
            printf("See!! You next time.");
            exit(0);
        default:
            printf("Not valid choice\n");
        }
        getch();
    }

    return 0;
}
void addition()
{
    double a, b;
    printf("Enter two numbers which you want to add.\n");
    scanf("%lf %lf", &a, &b);
    printf("The sum of %.3lf and %.3lf is:%.3lf\n", a, b, a + b);
}
void subtract()
{
    double a, b;
    printf("Enter two numbers which you want to subtract.\n");
    scanf("%lf %lf", &a, &b);
    printf("The subtraction of %.3lf and %.3lf is :%.3lf\n", a, b, a - b);
}
void multiplication()
{
    double a, b;
    printf("Enter two numbers which you want to multiply.\n");
    scanf("%lf %lf", &a, &b);
    printf("The multiplication of %.3lf and %.3lf is :%.3lf\n", a, b, a * b);
}
void division()
{
    double a, b;
    printf("Enter two numbers which you want to divide.\n");
    scanf("%lf %lf", &a, &b);
    if (b == 0)
    {
        printf("Error! Division by zero not allowed.\n");
        return;
    }
    printf("The division of %.3lf and %.3lf is :%.3lf\n", a, b, a / b);
}
void factorial()
{
    int fact = 1, n;
    printf("Enter a number which you want to find factorial.\n");
    scanf("%d", &n);
    if (n == 0)
    {
        fact = 1;
    }
    else
    {
        for (int i = 1; i <= n; i++)
        {
            fact *= i;
        }
    }
    printf("The factorial of %d is %d\n", n, fact);
}
void power()
{
    double base, power, res;
    printf("Enter a base and power for answer.\n ");
    scanf("%lf %lf", &base, &power);
    res = pow(base, power);
    printf("The your base is %.3lf & power is %.3lf and the answer is %.3lf\n", base, power, res);
}
void modulus()
{
    int a, b, rem;
    printf("Enter numbers which you want to find modulus.\n");
    scanf("%d %d", &a, &b);
    rem = a % b;
    printf("The modulus of %d and %d is %d\n", a, b, rem);
}
void square()
{
    double n;
    printf("Enter a number which you want to square.\n");
    scanf("%lf", &n);
    printf("The square of %lf is :%lf\n ", n, n * n);
}
void cube()
{
    double n;
    printf("Enter a number which you want to cube.\n");
    scanf("%lf", &n);
    printf("The cube of %.3lf is:%.3lf\n ", n, n * n * n);
}
void square_root()
{
    double n, sq;
    printf("Enter a number which you want to square root.\n");
    scanf("%lf", &n);
    sq = sqrt(n);
    printf("The square root of %.3lf is:%.3lf\n", n, sq);
}
void table()
{
    int n, len;
    printf("Enter a number  you want to display a table.\n");
    scanf("%d", &n);
    printf("Enter a length of table.\n");
    scanf("%d", &len);
    for (int i = 1; i <= len; i++)
    {
        printf("%d * %d = %d\n", n, i, n * i);
    }
}
void prime()
{
    int prime = 1, n;
    printf("Enter a number to check number prime or not.\n");
    scanf("%d", &n);
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            prime = 0;
            break;
        }
    }
    if (prime == 1)
    {
        printf("%d is the prime number.\n", n);
    }
    else if (prime == 0)
    {
        printf("%d is not a prime number.\n", n);
    }
}