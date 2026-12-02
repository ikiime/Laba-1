8
#include <stdio.h>
#include <locale.h>
#include <math.h>

int main()
{
	setlocale(LC_CTYPE, "RUS");
        int N;
        printf("¬ведите N: ");
        scanf_s("%d", &N);
        double sum_cos = 0.0, sum_sin = 0.0, result = 1.0;
        for (int k = 1; k <= N; k++) { //цикл: делаем одно и то же N раз, k Ч номер текущего шага (1, 2, 3, Е, N)
            sum_cos += cos(k); //на каждом шаге добавл€ем к сумме косинусов значение cos(k)
            sum_sin += sin(k); //добавл€ем sin(k) к сумме синусов
            result *= (sum_cos / sum_sin);
        }
        printf("%.6f\n", result);
        return 0;
}