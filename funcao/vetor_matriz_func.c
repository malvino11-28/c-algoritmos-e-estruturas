#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <windows.h>
#include <ctype.h>


void somar_maior_menor()
{
	int elementos[10], i, soma=0, maior=0, menor=999999;
	printf("Digite dez numeros inteiros: ");
	
	for (i=0;i<10;i++)
	{
		scanf("%d", &elementos[i]);
		soma = soma + elementos[i];
		
		if (elementos[i] > maior)
			maior = elementos[i];
		else
		if (elementos[i] < menor)
		{
			menor = elementos[i];
		}
	}
	
	printf("O menor e o maior numero sao, respectivamente: %d, %d\n\n", menor, maior);
	printf("A soma dos dez numeros sao: %d", soma);
}

void verificar_impar_par()
{
	int elementos[15], i, cont_p=0, cont_i=0;
	printf("Informe 15 numeros inteiros: \n");
	
	for (i=0;i<15;i++)
	{
		scanf("%d", &elementos[i]);
		if (elementos[i] % 2 == 0)
			cont_p++;
		else
			cont_i++;
	}
	
	printf("Tem %d numeros pares\n\n", cont_p);
	printf("Tem %d numeros impares", cont_i);
}

void ler_n_verificar()
{
	int elementos[15], i, x, contador=0;
	
	printf("Informe um numero: \n");
	scanf("%d", &x);
	
	printf("Agora, informe quinze numeros: \n");
	
	for (i=0;i<15;i++)
	{
		scanf("%d", &elementos[i]);
		if (elementos[i] == x)
			contador++;
	}
	
	printf("O seu vetor tem %d do numero %d.\n", contador, x);
}

void inverte_vet()
{
	int elementos[10], i;
	
	printf("Informe dez numeros inteiros: ");
	
	for (i=0;i<10;i++)
	{
		scanf("%d", &elementos[i]);
	}
	
	for (i=0;i<10;i++)
	{
		elementos[i] = elementos[i];
	}
}

void soma_matr()
{
	int matriz[5][4], i, j, soma;
	
	for (i=0;i<5;i++)
	{
		for (j=0;j<4;j++)
		{
			printf("Preencha os valores da linha [%d] e da coluna [%d].", i, j);
			scanf("%d", &matriz[i][j]);
			soma = soma + matriz[i][j];
		}
	}
	
	printf("A soma das linhas e das colunas dessa matriz e: %d", soma);
	
}

void matr_diag()
{
	int mat[5][5], i, j;
	
	for (i=0;i<5;i++)
	{
		for (j=0;j<5;j++)
		{
			mat[i][j] = 0;
			mat[i][i] = 1;
		}
	}	
	
	for (i=0;i<5;i++)
	{
		for (j=0;j<5;j++)
		{
			printf("%d", mat[i][j]);
		}
		printf("\n");
	}
}

void troca_coluna()
{
	int mat[3][3], i, j, aux;
	
	for (i=0;i<3;i++)
	{
		for (j=0;j<3;j++)
		{
			printf("Preencha o numero da linha %d e da coluna %d.", i, j);
			scanf("%d", &mat[i][j]);
		}	
	}
	
	for (i=0;i<3;i++)
	{
		for (j=0;j<3;j++)
		{
			printf("Matriz: %d", mat[i][j]);
		}
		printf("\n");
	}
	
	for (i=0;i<3;i++)
	{
		aux = mat[0][i];
		mat[0][i] = mat[3-1][i];
		mat[3-1][i] = aux;
	}
	
	for (i=0;i<3;i++)
	{
		for (j=0;j<3;j++)
		{
			printf("Matriz com coluna invertida: %d", mat[i][j]);
		}
		printf("\n");
	}		
}

int main()
{	
	char opcao;
	do
	{
		printf("Escolha uma letra para vetor, ou numero para matriz: \n");
		printf("[A]\n");
		printf("[B]\n");
		printf("[C]\n\n");
		
		printf("[1]\n");
		printf("[2]\n");
		printf("[3]\n");
		scanf("%c", &opcao);
		switch (opcao) 
		{
			case 'A':
				//clrscr();
				somar_maior_menor();
			break;
			case 'B':
				//clrscr();
				verificar_impar_par();
			break;
			case 'C':
				ler_n_verificar();
			break;
			case '1':
				soma_matr();
			break;
			case '2':
				matr_diag();
			break;
			case '3':
				troca_coluna();
			break;
		}
	}while (opcao != 27);
	
	return 0;
}

