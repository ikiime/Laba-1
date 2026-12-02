#include <locale.h>
#include <stdio.h>
int main()
{
	setlocale(LC_CTYPE, "RUS");
	for (int start1 = 2; start1 <= 2; start1++) putchar('+');
	for (int start = 2; start <= 10; start++) putchar('*'); //*
	printf("\n");
	
	for (int start2 = 1; start2 <= 5; start2++) putchar('=');
	for (int start3 = 5; start3 <= 9; start3++) putchar('-'); //**
	printf("\n");

	for (int start = 1; start <= 10; start++) {
		putchar('*');
		putchar('!'); 
	} //***
}