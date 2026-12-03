#include <stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	int  i, A[10], B[10], vetor3[30];

	for (i = 0; i < 10; i++)
	{
		printf("Diz %dº numero para o vetor1: ", i+1);
		scanf_s("%d", &A[i]);
		printf("Diz %dº numero para o vetor2: ", i+1);
		scanf_s("%d", &B[i]);
	}
	for (i = 0; i < 10; i++)
	{
		vetor3[i*2] = A[i];
		vetor3[i*2+1] = B[i];
	}
	printf("OS RESULTADOS:\n");
	for (i = 0; i < 20; i++)
	{
		printf("%i\n", vetor3[i]);
	}
	return 0;
}

