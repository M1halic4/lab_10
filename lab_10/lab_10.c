#define _CRT_SECURE_NO_WARNINGS
#define _USE_MATH_DEFINES

#include <stdio.h>
#include <locale.h>
#include <math.h>

int task1();
double fa();
double fb();

int main() {
    setlocale(LC_ALL, "Russian");

    task2();

    return 0;
}

double fa(double x)
{
    double y;

    if (x <= 3) y = pow(x, 2) - 3 * x + 9;
    else y = 1 / (pow(x, 3) + 3);

    return y;
}

double fb(double x)
{
    double y;

    y = x * pow(M_E, sin(pow(x, 2)));

    return y;
}

int task1()
{
    double x;
    int choice;

    printf("Введите число ");
    scanf("%lf", &x);

    printf("fa(x)=%lf, fb(x)=%lf\n", fa(x), fb(x));
    printf("произведение = %lf\nразность квадратов = %lf\nудвоенная сумма = %lf\n", fa(x) * fb(x), pow(fa(x), 2) - pow(fb(x), 2), (fa(x) + fb(x)) * 2);

    printf("Выберите действие (1 - значение fa(x); 2 - значение fb(x); 3 - произвдение функций; 4 - разность квадратов функций; 5 - удвоенная сумма функций): ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1: 
        printf("fa(x)=%lf", fa(x));
        break;
    case 2:
        printf("fb(x)=%lf", fb(x));
        break;
    case 3:
        printf("произведение = %lf", fa(x) * fb(x));
        break;
    case 4:
        printf("разность квадратов = %lf", pow(fa(x), 2) - pow(fb(x), 2));
        break;
    case 5:
        printf("удвоенная сумма = %lf", (fa(x) + fb(x)) * 2);
        break;
    default:
        printf("такой комманды не существует");
        break;
    }
    return 0;
}

long fac(int x)
{
    long res = 1;
    for (int i = 1; i <= x; i++)
    {
        res *= i;
    }
    return res;
}

double sin_n(double x, int N)
{
    double sum = 0;
    
    for (int i = 1; i <= N; i++)
    {
        sum += (pow(-1, i - 1) * (pow(x, 2 * i - 1)) / (fac(2 * i - 1)));
    }
    return sum;
}

double sin_eps(double x, double eps)
{
    double sum = 0, a = x;
    int i = 1;
 
    while (fabs(a) >= eps)
    {
        sum += a;
        a = (pow(-1, i - 1) * (pow(x, 2.0 * i - 1)) / (fac(2 * i - 1)));

        i++;
    }
    return sum;
}

int task2()
{
    double x;
    int N;

    scanf("%lf", &x);
    scanf("%d", &N);
    for (int i = 0; i <= N; i++)
    {
        printf("%3d | %6lf | %le\n", i, sin_n(x, i), fabs(sin(x) - sin_n(x, i)));
    }

}