#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "Russian");
    float array[10] = { 1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7, 8.8, 9.9, 10.1 };
    float* ptr_a;

    /*1. имя массива — это его адрес*/
    printf("4.1:\n");
    printf("array     = %p\n", (void*)array);
    printf("&array[0] = %p\n", (void*)&array[0]);
    printf("&array    = %p\n\n", (void*)&array);

    /* 2. перемещение указателя */
    ptr_a = array;                    
    printf("4.2:\n");
    printf("начало:     ptr_a=%p, *ptr_a=%g\n", (void*)ptr_a, *ptr_a);

    ptr_a++;
    printf("после ++:   ptr_a=%p, *ptr_a=%g\n", (void*)ptr_a, *ptr_a);

    ptr_a = array;                      
    printf("ptr_a+4:    ptr_a=%p, *ptr_a=%g\n", (void*)(ptr_a + 4), *(ptr_a + 4));

    ptr_a = array + 4;                  /* встали на 4-й элемент, чтобы вычесть 2 */
    printf("ptr_a-2:    ptr_a=%p, *ptr_a=%g\n\n", (void*)(ptr_a - 2), *(ptr_a - 2));

    /*3. проход в прямом порядке с шагом 2*/
    printf("4.3: проход с шагом 2\n");
    ptr_a = array;
    while (ptr_a < array + 10)
    {
        printf("ptr_a=%p, *ptr_a=%g\n", (void*)ptr_a, *ptr_a);
        ptr_a = ptr_a + 2;             
    }

    /* 4. проход в обратном порядке*/
    printf("\n4.4: обратный проход\n");
    ptr_a = array + 9;                  /* последний элемент */
    while (ptr_a >= array)
    {
        printf("ptr_a=%p, *ptr_a=%g\n", (void*)ptr_a, *ptr_a);
        ptr_a--;                       
    }

    return 0;
}
