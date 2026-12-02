#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Russian");
    char* pc;
    int* pi, i = 5;
    float* pf, f = 2.1f;

    printf("char   * : %lu байт\n", sizeof(pc));
    printf("int    * : %lu байт\n", sizeof(pi));

    return 0;
}
