#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

/* 4. заполнение массива значениями */
double* full_elements(double* ptr_array, int size)
{
    for (int i = 0; i < size; i++) {
        printf("a[%d] = ", i + 1);
        scanf_s("%lf", &ptr_array[i]);
    }
    return ptr_array;
}

/* 5. преобразование: удвоить каждый элемент*/

double* calc_elements(double* ptr_array, int size)
{
    double* ptr_result = (double*)malloc(size * sizeof(double));
    if (ptr_result == NULL) {
        puts("Ошибка выделения памяти!");
        return NULL;
    }
    for (int i = 0; i < size; i++)
        ptr_result[i] = ptr_array[i] * 2;
    return ptr_result;
}

/* 6. печать элементов массива */
int put_elements(double* ptr_array, int size)
{
    for (int i = 0; i < size; i++)
        printf("%8.3lf", ptr_array[i]);
    printf("\n");
    return 0;
}

int main(void)
{
    setlocale(LC_ALL, "Russian");

    double* ptr_array;    /* 1. указатель на динамический массив */
    double* ptr_result;
    int size;

    /* 2. ввод размера массива с клавиатуры */
    printf("Введите размер массива: ");
    scanf_s("%d", &size);
    if (size <= 0) {
        puts("Ошибка: размер должен быть положительным числом!");
        return -1;
    }

    /* 3. выделение памяти под массив */
    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL) {
        puts("Ошибка выделения памяти!");
        return -1;
    }

    /* 4. заполнение массива */
    full_elements(ptr_array, size);

    /* 5. преобразование — результат в новом массиве */
    ptr_result = calc_elements(ptr_array, size);
    if (ptr_result == NULL) {
        free(ptr_array);
        return -1;
    }

    /* 6. вывод обоих массивов через put_elements */
    puts("Исходный массив:");
    put_elements(ptr_array, size);

    puts("Массив после преобразования:");
    put_elements(ptr_result, size);

    /* среднее арифметическое преобразованного массива */
    {
        double sum = 0.0;
        for (int i = 0; i < size; i++)
            sum += ptr_result[i];
        printf("Среднее арифметическое = %.3lf\n", sum / size);
    }

    /* 7. Освобождение памяти */
    free(ptr_array);
    free(ptr_result);

    system("pause");
    return 0;
}
