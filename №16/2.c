#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "Russian");
    srand((unsigned)time(NULL));

    int size;
    printf("Размер массива: ");
    scanf_s("%d", &size);

    double* a = (double*)malloc((size + 1) * sizeof(double));
    double* b = (double*)malloc((size + 1) * sizeof(double));

    printf("Исходный массив:\n");
    for (int i = 0; i < size; i++) {
        a[i] = 2.0 * rand() / RAND_MAX - 1.0;
        b[i] = a[i];
        printf("%7.3lf", a[i]);
    }

    // 2.1. удаление всех элементов меньше среднего
    double avg = 0;
    for (int i = 0; i < size; i++) avg += a[i];
    avg /= size;
    printf("\nСреднее = %7.3lf\n", avg);

    int n = 0;
    for (int i = 0; i < size; i++)
        if (a[i] >= avg) a[n++] = a[i];

    printf("2.1. После удаления (< среднего):\n");
    for (int i = 0; i < n; i++)
        printf("%7.3lf", a[i]);

    // 2.2. вставка -999 перед первым отрицательным (в исходный массив)
    int index = -1;
    for (int i = 0; i < size; i++)
        if (b[i] < 0) { index = i; break; }

    if (index >= 0) {
        for (int i = size; i > index; i--)
            b[i] = b[i - 1];
        b[index] = -999;
        printf("\n2.2. Вставка -999 перед первым отрицательным (№%d):\n ", index + 1);
        for (int i = 0; i < size + 1; i++)
            printf("%7.3lf", b[i]);
    }
    else
        printf("\n2.2. Отрицательных элементов нет — вставки не будет.\n");

    free(a);
    free(b);
    system("pause");
    return 0;
}

