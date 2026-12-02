#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#define N 10    // размер массива

int main()
{
    setlocale(LC_ALL, "Russian");
    float A[N];
    float temp;
    float sum = 0.0, average;
    int i;

    for (i = 0; i < N; i++)
    {
        printf("a[%d] = ", i + 1);
        scanf_s("%f", &temp);
        A[i] = temp;
    }

    /* 3. Удвоить каждый элемент */
    for (i = 0; i < N; i++)
    {
        A[i] = A[i] * 2;
    }

    /* 4. Вывод результатов в виде таблицы */
    printf("\n| индекс | исходное значение | новое значение |\n");
    printf("---------------------------------------------\n");

    /* исходное значение = новое / 2 */
    for (i = 0; i < N; i++)
    {
        printf("| %5d  | %16.3f  | %14.3f |\n",
            i + 1, A[i] / 2, A[i]);
        sum = sum + A[i];
    }

    /* 6. Среднее арифметическое преобразованного массива */
    average = sum / N;
    printf("---------------------------------------------\n");
    printf("Среднее арифметическое = %.3f\n", average);

    system("pause");
    return 0;
}
