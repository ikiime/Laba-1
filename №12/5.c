#include <stdio.h>
#include <locale.h>

void print_bytes(const void* addr, size_t size)
{
    const unsigned char* p = (const unsigned char*)addr;

    printf("адрес %p, размер %zu байт: ", addr, size);
    for (size_t i = 0; i < size; i++)
        printf("%02X ", p[i]);       /* печать от младшего адреса к старшему */
    printf("\n");
}

int main(void)
{
    setlocale(LC_ALL, "Russian");
    int         i = 12345;
    float       f = 12345.0f;
    double      d = 12345.0;
    long double ld = 12345.0L;
    unsigned char c = 'A';

    print_bytes(&i, sizeof i);   
    print_bytes(&f, sizeof f);  
    print_bytes(&d, sizeof d);  
    print_bytes(&ld, sizeof ld);  
    print_bytes(&c, sizeof c);   

    return 0;
}
