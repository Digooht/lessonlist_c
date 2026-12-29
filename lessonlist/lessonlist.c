#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() 
{
	char a[5] = "123";
	a[0] = 0;
	printf("%s", a);
	return 0;
}