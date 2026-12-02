#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

#define K 8      /* число оценок */
#define N 1000   /* объём выборки */
#define R 40     /* максимум символов '*' в строке */

int rand10(int mmax)
{
    return 1 + rand() % mmax;
}

int main(void)
{
    setlocale(LC_ALL, "Russian");
    /* 1. массив счётчиков из K элементов, заполнен нулями */
    int counter[K] = { 0, 0, 0, 0, 0, 0, 0, 0 };
    int array[N];
    int i, j, nmax = 0;

    srand((unsigned)time(NULL) / 2);  

    /* 2. генерация N чисел от 1 до K разработанной функцией */
    for (i = 0; i < N; i++)
        array[i] = rand10(K);

    /* 3. подсчёт частоты встречаемости значений */
    for (i = 0; i < N; i++)
        counter[array[i] - 1]++;  

    /* поиск максимального счётчика для нормировки */
    for (i = 1; i < K; i++)
        if (counter[i] > counter[nmax])
            nmax = i;

    /* 4. вертикальная гистограмма: x = counter[i]/counter[nmax]*R */
    for (i = 0; i < K; i++) {
        int x = (int)((double)counter[i] / counter[nmax] * R);
        printf("%2d | ", i + 1);
        for (j = 0; j < x; j++) putchar('*');
        printf(" %d (%.1f%%)\n", counter[i], 100.0 * counter[i] / N);
    }
    return 0;
}
