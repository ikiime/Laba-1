#include <stdio.h>
#include <stdlib.h>   
#include <time.h>  
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "Russian");
    int m, k;

    long ltime;
    int stime;
    ltime = time(NULL);           /* текущее календарное время */
    stime = (unsigned)ltime / 2; /* преобразование к типу int */
    srand(stime);                 /* инициализация генератора */

    m = 1 + rand() % 10;

    printf("Угадайте число от 1 до 10: ");
    scanf_s("%d", &k);


    if (k == m)
        printf("ыы угадали: число %d\n", m);
    else
        printf("вы не угадали, было загадано число %d\n", m);

    return 0;
}
