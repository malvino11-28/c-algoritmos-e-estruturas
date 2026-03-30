#include <stdio.h>
#include <math.h>

float comprimento()
{	
	float c1, c2;
	printf("Informe a base e a altura: \n");
	scanf("%f %f", &c1, &c2);

	return sqrt(c1*c1+c2*c2);
}

void precoEscada(float tam)
{
	float preco;
	preco = tam *1500+900;
	printf("O preço da escada de %.2f sera de R$ %.2f", tam, preco);
}

int main()
{
	float res;
	res = comprimento();
	precoEscada(res);
	return 0;
}
