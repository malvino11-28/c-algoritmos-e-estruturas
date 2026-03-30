#include <stdio.h>

void troca_valores(int *n1, int *n2)
{
	*n1 += *n2;
	*n2 = *n1 - *n2;
	*n1 = *n1 - *n2;
	
	//int aux;
	//
	//aux = *n1;
	//*n1 = *n2;
	//*n2 = aux;
}

int main()
{
	int a, b;
	printf("Informe dois valores: ");
	scanf("%d %d", &a, &b);
	printf("Valores antes da troca: A: %d, B: %d\n", a, b);
	troca_valores(&a, &b);
	printf("Valores depois da troca: A: %d, B: %d", a, b);
}
