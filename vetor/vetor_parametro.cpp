#include <stdio.h>

int somaVet(int v[])
{
	int s=0, i;
	for (i=0;i<5;i++)
	{
		s=s+v[i];
	}
	return s;
}

int main() 
{
	int i, vet[5];
	for (i=0;i<5;i++)
	{
		printf("Posicao [%d]: ", i);
		scanf("%d", &vet[i]);
	}
	
	printf("\nA soma dos elementos e: %d", somaVet(vet));
	
	return 0;
}

