#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#define N 100          

/* pаполнение массива случайными числами */
double* full_elements(double* ptr_array, int n)
{
    for (int i = 0; i < n; i++)
        ptr_array[i] = -10.0 + rand() % 21 + (double)(rand() % 100) / 100.0;
    return ptr_array;
}

/* gечать элементов массива */
int put_elements(double* ptr_array, int n)
{
    for (int i = 0; i < n; i++)
        printf("array[%d] = %6.2f\n", i, ptr_array[i]);
    return n;
}

/* увеличение значений элементов вдвое */
double* calc_elements(double* ptr_array, int n)
{
    for (int i = 0; i < n; i++)
        ptr_array[i] *= 2;
    return ptr_array;
}

int main()
{
    setlocale(LC_ALL, "Rus");
    double array[N];   // статический массив большой размерности
    int size;

    printf("Введите размер массива > ");
    scanf_s("%d", &size);

    if (size < 1 || size > N)
    {
        printf("Недопустимый размер (1..%d)\n", N);
        return -1;
    }

    full_elements(array, size);
    printf("Исходный массив:\n");
    put_elements(array, size);

    calc_elements(array, size);
    printf("Массив после обработки:\n");
    put_elements(array, size);

    return 0;
}
