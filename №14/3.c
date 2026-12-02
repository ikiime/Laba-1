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

/* 1. пределение индекса минимального элемента */
int index_min(double* ptr_array, int n)
{
    int imin = 0;                          // индекс текущего минимума
    for (int i = 1; i < n; i++)
        if (ptr_array[i] < ptr_array[imin])
            imin = i;                      // запоминаем индекс нового минимума
    return imin;
}

int main()
{
    setlocale(LC_ALL, "Rus");
    double array[N];   // статический массив большой размерности
    int size;

    /* создание массива */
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

    /* поиск индекса минимума */
    int imin = index_min(array, size);
    printf("Минимальный элемент: array[%d] = %6.2f\n",
        imin, array[imin]);

    return 0;
}
