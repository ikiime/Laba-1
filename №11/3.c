#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

#define N 100
#define A 1.0
#define B 3.0

double calc(double x) {
    return fabs(exp(x) - 2) - x * x;
}

int main() {
    setlocale(LC_ALL, "Russian");

    double arr[N];
    double h = (B - A) / (N - 1);

    for (int i = 0; i < N; i++) {
        double x = A + i * h;
        arr[i] = calc(x);
    }

    /* поиск первого и последнего отрицательного элемента */
    int firstNeg = -1, lastNeg = -1;

    for (int i = 0; i < N; i++) {
        if (arr[i] < 0) {
            if (firstNeg == -1) firstNeg = i;
            lastNeg = i;
        }
    }

    double product = 1.0;
    int hasNegatives = (firstNeg != -1);

    if (hasNegatives) {
        for (int i = firstNeg; i <= lastNeg; i++) {
            product *= arr[i];
        }
    }

    printf("Массив: arr\n");
    if (hasNegatives) {
        printf("Первый отрицательный элемент: индекс %d, значение %.4f\n", firstNeg, arr[firstNeg]);
        printf("Последний отрицательный элемент: индекс %d, значение %.4f\n", lastNeg, arr[lastNeg]);
        printf("Произведение элементов от первого до последнего отрицательного: %.6e\n", product);
    }
    else {
        printf("Отрицательных элементов в массиве нет.\n");
        printf("Произведение не определено (пустой диапазон).\n");
    }

    return 0;
}
