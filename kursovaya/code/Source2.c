#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>  
#include <locale.h>

#define LIMIT 10  

int** input_matrix(int** a, int rows, int cols);
int** random_matrix(int** a, int rows, int cols);
int print_matrix(int** a, int rows, int cols);
int column_is_valid(int** a, int rows, int j);
int find_min_product_column(int** a, int rows, int cols);

int main(void)
{
    setlocale(LC_ALL, "Russian");
    srand((unsigned)time(NULL));
    printf("**********************************************************************************\n");
    printf("*                                                                                *\n");
    printf("*   Курсовой проект по дисциплине: \"Основы программирования и алгоритмизации\"    *\n");
    printf("*             Тема: \"Реализация динамического многомерного массива\"              *\n");
    printf("*                     Выполнила: Теперик К.В., группа бОТИ-262                   *\n");
    printf("*                                                                                *\n");
    printf("**********************************************************************************\n");
    printf("\n*Программа позволяет создать динамическую двумерную матрицу двумя способами:\n");
    printf("        заполнить с клавиатуры или случайными числами от -10 до 10.\n");
    printf("        Матрицу можно вывести на экран в виде таблицы.\n");
    printf("\n*Программа найдет столбец с минимальным произведением элементов среди\n");
    printf("        подходящих столбцов. Столбец считается подходящим, если все его\n");
    printf("        элементы по модулю не превышают %d.\n", LIMIT);
    printf("        При проверке программа выводит произведение каждого подходящего столбца.\n");
    printf("\nНажмите Enter для продолжения...\n");
    getchar();

    int** matrix = NULL;  
    int rows = 0, cols = 0;
    int choice = -1;

    do {
        printf("\n===== МЕНЮ =====\n");
        printf("1 - Ввести матрицу с консоли\n");
        printf("2 - Заполнить матрицу случайно\n");
        printf("3 - Вывести матрицу на экран\n");
        printf("4 - Найти столбец с минимальным произведением\n");
        printf("0 - Завершить работу\n");
        printf("Ваш выбор: ");

        if (scanf("%d", &choice) != 1) {
            printf("Некорректный ввод. Завершение работы.\n");
            break;
        }

        switch (choice) {
        case 1:
        case 2:
            if (matrix != NULL) {
                for (int i = 0; i < rows; i++)
                    free(matrix[i]);
                free(matrix);
                matrix = NULL;
            }
            printf("Введите число строк и столбцов: ");
            if (scanf("%d %d", &rows, &cols) != 2 || rows <= 0 || cols <= 0) {
                printf("Неверные размеры.\n");
                rows = cols = 0;
                break;
            }

            matrix = (int**)calloc(rows, sizeof(int*));
            if (matrix == NULL) {
                printf("Ошибка выделения памяти под массив указателей.\n");
                rows = cols = 0;
                break;
            }
            for (int i = 0; i < rows; i++) {
                matrix[i] = (int*)calloc(cols, sizeof(int));
                if (matrix[i] == NULL) {
                    printf("Ошибка выделения памяти под строку %d.\n", i);
                    for (int k = 0; k < i; k++)   
                        free(matrix[k]);
                    free(matrix);
                    matrix = NULL;
                    rows = cols = 0;
                    break;
                }
            }
            if (matrix == NULL)
                break;

            if (choice == 1)
                matrix = input_matrix(matrix, rows, cols);
            else {
                matrix = random_matrix(matrix, rows, cols);
                printf("Матрица заполнена случайными числами.\n");
            }
            break;

        case 3:
            if (matrix == NULL)
                printf("Матрица ещё не создана.\n");
            else
                print_matrix(matrix, rows, cols);
            break;

        case 4:
            if (matrix == NULL) {
                printf("Сначала создайте матрицу (пункты 1 или 2).\n");
                break;
            }
            print_matrix(matrix, rows, cols);
            printf("\nПроверка столбцов (|элемент| <= %d):\n", LIMIT);
            {
                int result = find_min_product_column(matrix, rows, cols);
                if (result == -1)
                    printf("Подходящих столбцов нет.\n");
                else
                    printf("\nОтвет: столбец номер %d (счёт с нуля)\n", result);
            }
            break;

        case 0:
            printf("Завершение работы.\n");
            break;

        default:
            printf("Нет такого пункта меню.\n");
        }
    } while (choice != 0);


    if (matrix != NULL) {
        for (int i = 0; i < rows; i++)
            free(matrix[i]);
        free(matrix);
    }
    return 0;
}
int** input_matrix(int** a, int rows, int cols)
{
    printf("Введите элементы матрицы %dx%d:\n", rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf_s("%d", &a[i][j]);
        }
    return a;
}


int** random_matrix(int** a, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            a[i][j] = rand() % 21 - 10;
    return a;
}


int print_matrix(int** a, int rows, int cols)
{
    printf("Матрица %dx%d:\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            printf("%6d", a[i][j]);
        printf("\n");
    }
    return a;
}


int column_is_valid(int** a, int rows, int j)
{
    for (int i = 0; i < rows; i++)
        if (abs(a[i][j]) > LIMIT)
            return 0;
    return 1;
}


int find_min_product_column(int** a, int rows, int cols)
{
    int best = -1;
    long long best_product = 0;

    for (int j = 0; j < cols; j++) {
        if (!column_is_valid(a, rows, j))
            continue;

        long long product = 1;
        for (int i = 0; i < rows; i++)
            product *= a[i][j];

        printf("Столбец %d: подходит, произведение = %lld\n", j, product);

        if (best == -1 || product < best_product) {
            best_product = product;
            best = j;
        }
    }
    return best;
}