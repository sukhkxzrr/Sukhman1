#include<stdio.h>
#include <locale.h>
int main(void)
{
	setlocale(LC_ALL, "");
	int qual;
	char continuar;
	char* carros[3] = { "Volvo","BMW","Mercedes\n" };
	do {
		printf("Diz um numero entre 1 e 3\n");
		scanf_s("%i", &qual);
		
		if (qual < 1 || qual > 3)
			printf("Ts ain't real dummmie.... (1 to 3)\n");
		else
			printf("%s\n", carros[qual - 1]);
		
		printf("Queres continuar (S ou N)\n");
		scanf_s(" %c", &continuar, 1);
	} while (continuar != 'n');
	return 0;
}
