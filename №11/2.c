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
        double mass[N];
        double h = (B - A) / (N - 1);  

        double sumPos = 0, sumNeg = 0;
        int countPos = 0, countNeg = 0;

        for (int i = 0; i < N; i++) {
            double x = A + i * h;      
            mass[i] = calc(x);          

            if (mass[i] > 0) {
                sumPos += mass[i];
                countPos++;
            }
            else {
                sumNeg += mass[i];
                countNeg++;
            }
        }

        // cреднее по положительным (если они есть)
        double avgPos = (countPos > 0) ? sumPos / countPos : 0;

        printf("Массив: mass\n");
        printf("Сумма положительных: %.4f (элементов: %d)\n", sumPos, countPos);
        printf("Сумма отрицательных: %.4f (элементов: %d)\n", sumNeg, countNeg);
        printf("Среднее положительных: %.4f\n", avgPos);

        return 0;
    }
