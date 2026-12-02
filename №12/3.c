#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "Russian");
    /* --- 1. int --- */
    int x = 5, * pa;

    pa = &x;
    printf("int:     по адресу %p хранится *pa = %d\n", (void*)pa, *pa);
    pa++;
    printf("int:     по адресу %p хранится *pa = %d  (смещение +4 байта)\n", (void*)pa, *pa);
    pa--;
    printf("int:     по адресу %p хранится *pa = %d  (вернулись обратно)\n\n", (void*)pa, *pa);

    /* --- 2. double --- */
    double dx = 3.14159, * pd;

    pd = &dx;
    printf("double:  по адресу %p хранится *pd = %g\n", (void*)pd, *pd);
    pd++;
    printf("double:  по адресу %p хранится *pd = %g  (смещение +8 байт)\n", (void*)pd, *pd);
    pd--;
    printf("double:  по адресу %p хранится *pd = %g\n\n", (void*)pd, *pd);

    /* --- 3. char --- */
    char c = 'A', * pc;

    pc = &c;
    printf("char:    по адресу %p хранится *pc = %c\n", (void*)pc, *pc);
    pc++;
    printf("char:    по адресу %p хранится *pc = %c  (смещение +1 байт)\n", (void*)pc, *pc);
    pc--;
    printf("char:    по адресу %p хранится *pc = %c\n\n", (void*)pc, *pc);

    /* --- 4. long double --- */
    long double ld = 2.718281L, * pld;

    pld = &ld;
    printf("long double: по адресу %p хранится *pld = %Lg\n", (void*)pld, *pld);
    pld++;
    printf("long double: по адресу %p  (смещение +%zu байт = sizeof(long double))\n",
        (void*)pld, sizeof(long double));
    pld--;

    /* --- 5. short unsigned int --- */
    short unsigned int s = 7, * ps;

    ps = &s;
    printf("short unsigned int: по адресу %p хранится *ps = %hu\n", (void*)ps, *ps);
    ps++;
    printf("short unsigned int: по адресу %p  (смещение +%zu байта)\n",
        (void*)ps, sizeof(short unsigned int));
    ps--;

    return 0;
}
