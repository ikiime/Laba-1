#include <stdio.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, "Russian");
    char               a[2], b[2];
    short int          c[2], d[2];
    unsigned short int e[2], f[2];
    int                g[2], h[2];
    unsigned char      i[2], j[2];
    wchar_t            k[2], l[2];
    long long int      m[2], n[2];
    size_t             o[2], p[2];
    float              q[2], r[2];
    double             s[2], t[2];
    signed int         u[2], v[2];

    printf("1)  char               = %lu байт\n", (unsigned long)((char*)&b[1] - (char*)&b[0]));
    printf("2)  short int          = %lu байт\n", (unsigned long)((char*)&d[1] - (char*)&d[0]));
    printf("3)  unsigned short int = %lu байт\n", (unsigned long)((char*)&f[1] - (char*)&f[0]));
    printf("4)  int                = %lu байт\n", (unsigned long)((char*)&h[1] - (char*)&h[0]));
    printf("5)  unsigned char      = %lu байт\n", (unsigned long)((char*)&j[1] - (char*)&j[0]));
    printf("6)  wchar_t            = %lu байт\n", (unsigned long)((char*)&l[1] - (char*)&l[0]));
    printf("7)  long long int      = %lu байт\n", (unsigned long)((char*)&n[1] - (char*)&n[0]));
    printf("8)  size_t             = %lu байт\n", (unsigned long)((char*)&p[1] - (char*)&p[0]));
    printf("9)  float              = %lu байт\n", (unsigned long)((char*)&r[1] - (char*)&r[0]));
    printf("10) double             = %lu байт\n", (unsigned long)((char*)&t[1] - (char*)&t[0]));
    printf("11) signed int         = %lu байт\n", (unsigned long)((char*)&v[1] - (char*)&v[0]));

    return 0;
}

