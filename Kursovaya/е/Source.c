/*#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>   
#include <locale.h>


int main(void)
{
        setlocale(LC_ALL, "Russian");
    int n, m;
    int** a;          
    int i, j;
    int fillType;     // 1 - с клавиатуры, 2 - случайно

    srand((unsigned)time(NULL));

    // 1. Выбор способа заполнения
    printf("Как заполнить матрицу?\n");
    printf("1 - ввести с клавиатуры\n");
    printf("2 - заполнить случайными числами (от -10 до 10)\n");
    printf("Ваш выбор (1 или 2): ");
    scanf_s("%d", &fillType);

    // 2. Ввод размеров
    printf("Введите число строк (n): ");
    scanf_s("%d", &n);
    printf("Введите число столбцов (m): ");
    scanf_s("%d", &m);

    if (n <= 0 || m <= 0) {
        printf("Размеры должны быть больше 0.\n");
        return 1;
    }

    // 3. Выделение памяти под матрицу (динамический двумерный массив)
    a = (int**)malloc(n * sizeof(int*));
    for (i = 0; i < n; i++) {
        a[i] = (int*)malloc(m * sizeof(int));
    }

    // 4. Заполнение матрицы
    if (fillType == 1) {
        printf("Введите %d элементов матрицы (по строкам):\n", n * m);
        for (i = 0; i < n; i++) {
            for (j = 0; j < m; j++) {
                scanf_s("%d", &a[i][j]);
            }
        }
    }
    else {
        // случайные числа от -10 до 10
        for (i = 0; i < n; i++) {
            for (j = 0; j < m; j++) {
                a[i][j] = rand() % 21 - 10;
            }
        }
        printf("Матрица заполнена случайными числами от -10 до 10.\n");
    }

    // 5. Вывод исходной матрицы
    printf("\nИсходная матрица:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    // 6. Поиск столбца с минимальным произведением (при условии |x| <= 10)
    int bestCol = -1;           // номер лучшего столбца
    long long bestProd = 0;     // минимальное произведение
    int found = 0;              // нашли ли хоть один подходящий столбец

    for (j = 0; j < m; j++) {
        int ok = 1;             // столбец подходит?
        long long prod = 1;     // произведение в этом столбце

        // проверяем все элементы столбца
        for (i = 0; i < n; i++) {
            if (abs(a[i][j]) > 10) {
                ok = 0;         // столбец не подходит
                break;
            }
            prod *= a[i][j];    // считаем произведение
        }

        if (ok == 1) {
            // если это первый подходящий столбец ИЛИ произведение меньше текущего минимума
            if (!found || prod < bestProd) {
                found = 1;
                bestCol = j;
                bestProd = prod;
            }
        }
    }

    // 7. Вывод результата
    printf("\nРезультат:\n");
    if (!found) {
        printf("Подходящих столбцов нет.\n");
    }
    else {
        printf("Столбец с минимальным произведением: № %d (нумерация с 0)\n", bestCol);
        printf("Произведение элементов этого столбца: %lld\n", bestProd);
        printf("Комментарий: этот столбец содержит только элементы с |x| <= 10,\n"
            "и среди всех таких столбцов у него самое маленькое произведение.\n");
    }

    // 8. Освобождение памяти
    for (i = 0; i < n; i++) {
        free(a[i]);
    }
    free(a);

    return 0;
}
*/
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

#define LIMIT 10   /* граница модуля для "подходящих" элементов */

/* ---------- ввод матрицы с консоли ---------- */
void input_matrix(int** a, int rows, int cols)
{
    printf("Введите элементы матрицы %dx%d:\n", rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf_s("%d", &a[i][j]);
        }
}

/* ---------- случайное заполнение ---------- */
void random_matrix(int** a, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            a[i][j] = rand() % 200 - 100;   /* значения от -100 до 99 */
}

/* ---------- печать матрицы ---------- */
void print_matrix(int** a, int rows, int cols)
{
    printf("Матрица %dx%d:\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            printf("%6d", a[i][j]);
        printf("\n");
    }
}

/* проверка: все ли элементы столбца j по модулю <= LIMIT */
int column_is_valid(int** a, int rows, int j)
{
    for (int i = 0; i < rows; i++)
        if (abs(a[i][j]) > LIMIT)
            return 0;
    return 1;
}

/* поиск столбца с минимальным произведением среди подходящих */
int find_min_product_column(int** a, int rows, int cols)
{
    int best = -1;
    long long best_product = 0;

    for (int j = 0; j < cols; j++) {
        if (!column_is_valid(a, rows, j))
            continue;   /* столбец не подходит — пропускаем */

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

int main(void)
{
    setlocale(LC_ALL, "Russian");
    srand((unsigned)time(NULL));

    int** matrix = NULL;   /* указатель на массив указателей на строки */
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
            /* при повторном вводе освобождаем старую матрицу */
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

            /* ======== ВЫДЕЛЕНИЕ ПАМЯТИ: только здесь, в main() ======== */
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
                    for (int k = 0; k < i; k++)   /* откат: освобождаем занятое */
                        free(matrix[k]);
                    free(matrix);
                    matrix = NULL;
                    rows = cols = 0;
                    break;
                }
            }
            if (matrix == NULL)
                break;
            /* ========================================================== */

            if (choice == 1)
                input_matrix(matrix, rows, cols);
            else {
                random_matrix(matrix, rows, cols);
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

    /* ---------- освобождение памяти перед выходом ---------- */
    if (matrix != NULL) {
        for (int i = 0; i < rows; i++)
            free(matrix[i]);
        free(matrix);
    }
    return 0;
}

