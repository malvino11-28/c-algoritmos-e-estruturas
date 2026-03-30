#include <stdio.h>


void dobro(int *n)
{
	*n = *n * 2;
}

void metade(int *n)
{
	*n = *n / 2;
}

void trocar_mm(int *n1, int *n2)
{
	if (*n1 > *n2)
	{
		printf("Numero 1 ja e maior que numero 2\n");
	}
	else if (*n1 == *n2)
	{
		printf("Numero 1 e 2 ja sao iguais\n");
	}
	else
	{
		*n1 += *n2;
		*n2 = *n1 - *n2;
		*n1 = *n1 - *n2;
	}

}

void fatorial(int *n, int *fat)
{
	int i;
	for (i=1;i<=*n;i++)
	{
		*fat *= i; 
	}
}

void troca_mediaA(float *n1, float *n2, float *result)
{
	*result = (*n1+*n2) / 2;
}

void aumento(float *salario, float *taxa_a)
{
	*salario = *salario * *taxa_a;
}

int main()
{
	int opcoes;
	printf("Informe uma das opcoes: \n[1] dobro() e valor()\n[2] trocar_Mm()\n[3] fatorial()\n[4] troca_mediaAa()\n[5] aumento()\n");
	scanf("%d", &opcoes);
	switch (opcoes)
	{
	case 1:
	int nD;
	printf("Informe um numero para dobrar: ");
	scanf("%d", &nD);
	dobro(&nD);
	printf("O dobro e: %d\n", nD);
	
	int nM;
	printf("Informe um numero para dividir pela metade: ");
	scanf("%d", &nM);
	metade(&nM);
	printf("A metade e: %d", nM);
	break;
	
	case 2:
	int n1, n2;
	printf("Informe dois numeros.\n");
	printf("Numero 1: ");
	scanf("%d", &n1);
	printf("Numero 2: ");
	scanf("%d", &n2);
	printf("Trocando numero 1 pelo maior...\n");
	trocar_mm(&n1, &n2);
	printf("Numero 1: %d\nNumero 2: %d", n1, n2);
	break;
	
	case 3:
	int lista[10], i, fat;
	printf("Informe dez numeros: \n");
	for (i=0;i<10;i++)
	{
		scanf("%d", &lista[i]);
		printf("Numero [%d]: %d", i, lista[i]);
		fatorial(&lista[i], &fat);
		printf("\nFatorial dele: %d\n\n", fat);
		fat = 1;
	}
	break;
	
	case 4:
	float v1, v2, result;
	printf("Informe dois valores: ");
	scanf("%f %f", &v1, &v2);
	troca_mediaA(&v1, &v2, &result);
	printf("A media aritmetica entre eles sao: \n%.2f", result);
	break;

	case 5:
	float salario, taxa_a;
	printf("Informe o salario atual: ");
	scanf("%f", &salario);
	printf("Informe a taxa de aumento (por exemplo, 1.01 = 1 porcento): ");
	scanf("%f", &taxa_a);
	aumento(&salario, &taxa_a);
	printf("Salario atualizado com aumento: %.2f", salario);
	break;
}
}
