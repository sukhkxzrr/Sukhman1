#include <stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	int A[10], B[10], i=0;

	for (i = 0; i < 10; i++) {
		printf("Diz o %dº da primeira lista\n", i+1);
		scanf_s("%d", &A[i]);
		printf("Diz o %dº da segunda lista\n", i+1);
		scanf_s("%d", &B[i]);

	}
	printf("\n");
	for (int i = 0; i < 10; i++) {
		printf("%d\n%d\n", A[i], B[i]);
	}
}