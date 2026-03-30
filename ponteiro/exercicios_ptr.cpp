#include <stdio.h>


void incre_decre(int *a, int *b)
{
	*a = *a-1;
	*b = *b+1;
}


void altera_triplo(int *a)
{
	*a = *a * 3;
}


int somaPR(int *a, int *b)
{
	int soma;
	soma = *a + *b;
	return soma;
}


void calc_juros(float *saldo, float taxa, float anos)
{
	  float juros, montante;
   juros = *saldo * (taxa / 100) * anos;
   montante = *saldo + juros;
   printf("Total de juros: %.2f\nNovo saldo: %.2f", juros, montante);
}

int main()
{
	int op;
	printf("Selecione uma opcao: ");
	scanf("%d", op);
	swith (op)
	{
		case 1:
	int a, b;
	printf("Informe dois valores: ");
	scanf("%d %d", &a, &b);
	incre_decre(&a, &b);
	printf("Valores apos decremento e incremento: \nA: %d\nB: %d", a, b);
	break;
		case 2:
	int n1;
	printf("Informe um valor para triplicar: ");
	scanf("%d", &n1);
	altera_triplo(&n1);
	printf("O valor triplicado fica: %d", n1);
	break;
		case 3:
		case 4;
	int a, b;
	printf("Informe dois valores: ");
	scanf("%d %d", &a, &b);
	printf("A soma dos valores sao: %d", somaPR(&a, &b));
	break;
	case 5:
	float saldo, taxa;
	int anos;
	printf("informe nesta ordem: saldo, taxa, anos: ");
	scanf("%f %f %d", &saldo, &taxa, &anos);
	calc_juros(&saldo, taxa, anos);
	break;
}
}
