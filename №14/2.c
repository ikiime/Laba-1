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

/* увеличение значений элементов вдвое */
double* calc_elements(double* ptr_array, int n)
{
    for (int i = 0; i < n; i++)
        ptr_array[i] *= 2;
    return ptr_array;
}

/* сумма элементов массива от begin до end включительно */
double sum_elements(double* ptr_array, int begin, int end)
{
    double sum = 0;
    for (int i = begin; i <= end; i++)
        sum += ptr_array[i];       // эквивалентно sum += *(ptr_array + i);
    return sum;
}


int find_element(double* ptr_array, int n, double element)
{
    for (int i = 0; i < n; i++)
        if (ptr_array[i] == element)
            return i;
    return -1;
}

int main()
{
    setlocale(LC_ALL, "Rus");
    double array[N];   // статический массив большой размерности
    int size, begin, end;
    double element;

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

    /* сумма элементов на диапазоне */
    printf("Введите begin и end > ");
    scanf_s("%d %d", &begin, &end);

    if (begin < 0) begin = 0;
    if (end > size - 1) end = size - 1;

    printf("Сумма элементов array[%d]..array[%d] = %6.2f\n",
        begin, end, sum_elements(array, begin, end));

    printf("Введите искомое значение > ");
    scanf_s("%lf", &element);

    int index = find_element(array, size, element);
    if (index != -1)
        printf("Элемент %6.2f найден: array[%d]\n", element, index);
    else
        printf("Элемент %6.2f в массиве отсутствует\n", element);

    return 0;
}
