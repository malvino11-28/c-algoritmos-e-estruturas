#include <stdio.h>
#include <string.h>

//1) 
int media_valor(int vet[])
{
	int i, sum=0, cont;
	for (i=0;i<5;i++)
	{
		if (vet[i] % 2 == 0)
		{
			printf("Numero [%d] par: [%d]\n", i, vet[i]);
			sum = sum + vet[i];
			cont++;
		}
	}
	return sum/cont;
}

// 2) 
int soma_multiplos_vetor(int n)
{
	int vet[n-1], i, sum=0;
	for (i=0;i<n;i++)
	{
		printf("Digite o vetor [%d]: \n", i);
		scanf("%d", &vet[i]);
		if (vet[i] % 3 == 0 || vet[i] % 5 == 0)
		{
			sum = sum + vet[i];
		}
	}
	
	return printf("A soma dos numeros que sao multiplos de 3 ou 5 sao: %d", sum);
}

// 3)
int vetores(int vet1[3], int vet2[3])
{
	int i, count, aux=0;
	for (i=0;i<3;i++)
	{
		count = vet1[i] * vet2[i];
		aux = aux + count;
	}
	
	return aux;
}

// 4)
int conta_palavras(char string[])
{
	int cont=0, i=0;
	
	while (string[i] != '\0')
	{
		if (string[i] == ' ')
			cont++;
		i++;
	}
	return printf("%d", cont+1);
	
}

// 5)
void valor_futuro(float val_capital[], float juros_a[], float anos[], float result[], int tam)
{
	float VF;
	int i;

	for (i=0;i<tam;i++)
	{
		VF = val_capital[i] * (1 + juros_a[i] * anos[i]);
		result[i] = VF;	 
	}
	
}

int main()
{
	int opcoes;
	printf("[1] Funcao media_valor()\n");
	printf("[2] Funcao soma_multiplos_valores()\n");
	printf("[3] Funcao vetores()\n");
	printf("[4] Funcao conta_palavras()\n");
	printf("[5] Funcao valor_futuro_vetor()\n");
	scanf("%d", &opcoes);
	switch (opcoes)
	{
		case 1:
			int i, vet[5];
			for (i=0;i<5;i++)
			{
				printf("Numero [%d]\n", i);
				scanf("%d", &vet[i]);
			}
			printf("A media dos numeros pares do vetor sao: %d ", media_valor(vet));
		break;
		case 2:
			int n;
			printf("Informe o tamanho do vetor: ");
			scanf("%d", &n);
			soma_multiplos_vetor(n);
		break;
		case 3:
			int v1[3], v2[3];
			for (i=0;i<3;i++)
			{
				printf("Vetor 1 na posicao [%d]: ", i);
				scanf("%d", &v1[i]);
				printf("Vetor 2 na posicao [%d]: ", i);
				scanf("%d", &v2[i]);
			}
			printf("O resultado final do produto escalar entre os vetores e: %d", vetores(v1, v2));
		break;
		case 4:
			char string[30];
			printf("Crie uma frase: \n");
			fflush(stdin);
			fgets(string, 30, stdin);
			conta_palavras(string);
		break;
		case 5:
			printf("Informe os dados do investimento: ");
			int tam; 
			printf("\nTamanho da lista dos capitais: ");
			scanf("%d", &tam);
			float val_capital[tam], juros_a[tam], anos[tam], result[tam];
			for (i=0;i<tam;i++)
			{
				printf("Capital [%d]: ", i);
				scanf("%f", &val_capital[i]);
				printf("Juros ao ano [%d]: ", i);
				scanf("%f", &juros_a[i]);
				printf("Peíodo de anos [%d]: ", i);
				scanf("%f", &anos[i]);
				printf("\n\n");
			}
			valor_futuro(val_capital, juros_a, anos, result, tam);
			
			for (i=0;i<tam;i++)
			{
				printf("Resultado do valor final do capital [%d]: [%.2f]", i, result[i]);
			}
		break;
	}
}
