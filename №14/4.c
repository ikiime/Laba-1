#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#define N 100

/* заполнение массива случайными числами */
double* full_elements(double* ptr_array, int n)
{
    for (int i = 0; i < n; i++)
        ptr_array[i] = -10.0 + rand() % 21 + (double)(rand() % 100) / 100.0;
    return ptr_array;
}

/* печать элементов массива */
int put_elements(double* ptr_array, int n)
{
    for (int i = 0; i < n; i++)
        printf("array[%d] = %6.2f\n", i, ptr_array[i]);
    return n;
}

/*8*/
int index_max_less_A(double* ptr_array, int n, double A)
{
    int imax = -1;
    for (int i = 0; i < n; i++)
        if (ptr_array[i] < A && (imax == -1 || ptr_array[i] > ptr_array[imax]))
            imax = i;
    return imax;
}

int main()
{
    setlocale(LC_ALL, "Rus");
    double array[N];
    int size;
    double A;

    printf("Введите размер массива > ");
    scanf_s("%d", &size);
    if (size < 1 || size > N) return -1;

    full_elements(array, size);
    put_elements(array, size);

    printf("Введите значение A > ");
    scanf_s("%lf", &A);

    int imax = index_max_less_A(array, size, A);
    if (imax != -1)
        printf("Номер максимума среди элементов < %6.2f: array[%d] = %6.2f\n",
            A, imax, array[imax]);
    else
        printf("Нет элементов, меньших %6.2f\n", A);

    return 0;
}
