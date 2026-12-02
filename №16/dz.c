#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

#define SIZE 50

// случайное вещественное число от -1 до 1
double func(void)
{
    return 2.0 * rand() / RAND_MAX - 1.0;
}

// заполнение массива через func()
double* full_elements(double* a, int n)
{
    for (int i = 0; i < n; i++)
        a[i] = func();
    return a;
}

// печать массива
int put_elements(double* a, int n)
{
    for (int i = 0; i < n; i++)
        printf("%7.3lf", a[i]);
    printf("\n");
    return 0;
}

// вариант 3: d чередует положительные из a и отрицательные из c
int build_d(double* d, double* a, int na, double* c, int nc)
{
    int i = 0, j = 0, n = 0;

    // пока в обоих массивах есть нужные элементы — чередуем
    while (1) {
        while (i < na && a[i] <= 0) i++;          // положительный
        if (i == na) break;
        d[n++] = a[i++];

        while (j < nc && c[j] >= 0) j++;          // отрицательный
        if (j == nc) break;
        d[n++] = c[j++];
    }
    // оставшиеся положительные из a
    while (i < na) {
        if (a[i] > 0) d[n++] = a[i];
        i++;
    }
    // оставшиеся отрицательные из c
    while (j < nc) {
        if (c[j] < 0) d[n++] = c[j];
        j++;
    }
    return n;
}

int main(void)
{
    setlocale(LC_ALL, "Russian");
    srand((unsigned)time(NULL));

    // количество элементов случайно в интервале от 10 до 50
    int na = 10 + rand() % 41;
    int nb = 10 + rand() % 41;
    int nc = 10 + rand() % 41;

    double* a = (double*)malloc(na * sizeof(double));
    double* b = (double*)malloc(nb * sizeof(double));
    double* c = (double*)malloc(nc * sizeof(double));
    double* d = (double*)malloc((na + nc) * sizeof(double));
    if (a == NULL || b == NULL || c == NULL || d == NULL) {
        puts("Ошибка выделения памяти");
        return -1;
    }

    full_elements(a, na);
    full_elements(b, nb);
    full_elements(c, nc);

    printf("Массив A (%d элементов):\n", na); put_elements(a, na);
    printf("Массив B (%d элементов):\n", nb); put_elements(b, nb);
    printf("Массив C (%d элементов):\n", nc); put_elements(c, nc);

    int nd = build_d(d, a, na, c, nc);
    printf("Массив D (%d элементов):\n", nd);
    put_elements(d, nd);

    free(a); free(b); free(c); free(d);
    system("pause");
    return 0;
}
