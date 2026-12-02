#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

/* целое от 1 до mmax */
int rand10(int mmax)
{
    return 1 + rand() % mmax;
}

/* вещественное от dmin до dmax */
double rand_double(double dmin, double dmax)
{
    return dmin + (dmax - dmin) * rand() / (double)RAND_MAX;
}

/* массив из n целых: обращается к rand10() */
int* rand10_arr(int n, int mmax)
{
    int i, * a = malloc(n * sizeof(int));
    for (i = 0; i < n; i++) a[i] = rand10(mmax);
    return a;
}

/* массив из n вещественных от -dm до +dm: обращается к rand_double() */
double* rand_double_arr(int n, double dm)
{
    int i;
    double* a = malloc(n * sizeof(double));
    for (i = 0; i < n; i++) a[i] = rand_double(-dm, dm);
    return a;
}

int main(void)
{
    setlocale(LC_ALL, "Russian");
    int i, * ia;
    double* da;

    srand((unsigned)time(NULL) / 2);   /* рандомизация */

    printf("%d\n", rand10(10));              /* одно целое */
    printf("%.3f\n", rand_double(-5, 5));    /* одно вещественное */

    ia = rand10_arr(5, 10);                  /* массив целых */
    da = rand_double_arr(5, 3.5);            /* массив вещественных */
    for (i = 0; i < 5; i++) printf("%d ", ia[i]);
    printf("\n");
    for (i = 0; i < 5; i++) printf("%.2f ", da[i]);
    printf("\n");

    free(ia); free(da);
    return 0;
}
