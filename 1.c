//1
//#include <locale.h>
//#include <stdio.h>
//int main()
//{
//	setlocale(LC_CTYPE, "RUS");
//	int n, m;
//	int s = 0;
//	int k = 0;
//	printf("¬ведите значение n: ");
//	scanf_s("%d", &n);
//	printf("¬ведите значение m: ");
//	scanf_s("%d", &m);
//	for (int i = m; i >= n; i--) {
//		s += i;
//		printf("выполнено %d раз ", k++);
//	}
//	printf("результат %d", s);
//	return 0;
//}


//1A
#include <locale.h>
#include <stdio.h>

int main()
{
	setlocale(LC_CTYPE, "RUS");
	int n, m;
	int pow2;
	float k;
	printf("¬ведите значение n: ");
	scanf_s("%d", &n);

	pow2 = 1;
	for (int i = 0; i <= n; i++) {
		printf("2^%d = %5d\n", i, pow2);
		pow2 = pow2 * 2;
	}

	pow2 = 1;
	for (int i = 0; i < n; i++) {
		pow2 = pow2 * 2;
	}
	k = pow2 / 1024.0f;
	printf("–езультат: %.0fK\n", k);

	printf("¬ведите значение m: ");
	scanf_s("%d", &m);

	pow2 = 1;
	for (int i = 0; i <= m; i++) {
		k = pow2 / 1024.0f;
		printf("2^%d = %5d  %.1fK\n", i, pow2, k);
		pow2 = pow2 * 2;
	}
	return 0;
}