//exercicios funcoes
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

void converter_m_s()
{
	int min, seg;
	
	printf("Informe os minutos para converter em segundos: \n");
	scanf("%d", &min);
	seg = min * 60;
	printf("%d segundos\n", seg);
	
}

void desenha_linha(int qtd)
{
	int i;
	char igual = '=';
	

	for (i=0;i<qtd;i++)
	{
		printf("%c", igual);
	}
	printf("\n");
}

void notas()
{
	float n1, n2, n3, p1=5, p2=3, p3=2, media;
	int op;
	printf("Informe três notas de um aluno: ");
	scanf("%f%f%f", &n1, &n2, &n3);
	
	printf("Agora, selecione [1] para media aritmetica.\n");
	printf("Agora, selecione [2] para media ponderada.\n");
	scanf("%d", &op);
	switch (op)
	{
		case 1:
			media = (n1 + n2 + n3) / 3;
			printf("A media aritmetica e: %.2f\n", media);
		break;
		case 2:
			media = (n1 * p1 + n2 * p2 + n3 * p3) / (p1 + p2 + p3);
			printf("%.2f\n", media);
	}	
}	

void func_menu()
{
	char opcoes;
	float mensa_saude=120.99, valor, dist_km, combs_consumido, gasto;
	int n, i, fact=1;
	
	printf("Selecione uma opcao: \n");
	printf("[A] Calcular reajusta da mensalidade do plano de saude.\n");
	printf("[B] Transformar dolar em real.\n");
	printf("[C] Calcular o fatorial de um numero.\n");
	printf("[D] Calcular o consumo de combustivel.\n");
	printf("[E] Sair.\n");
	scanf(" %c", &opcoes);
	switch(opcoes)
	{
		case 'A':
				mensa_saude = mensa_saude / 0.09;
				printf("O plano de saude atualizado com aumento de 9 porcento e: R$ %.2f\n", mensa_saude);
			break;
		case 'B':
				printf("Informe um valor em dolar para converter em reais: \n");
				scanf("%f", &valor);
				valor = valor * 5.16;
				printf("%.2f\n", valor);
			break;
		case 'C':
				printf("Informe um numero para calcular o fatorial do mesmo: \n");
				scanf("%d", &n);
				for (i=1;i<=n;i++)
					fact = fact*i;
				printf("%d\n", fact);
			break;
		case 'D':
				printf("Informe a distancia em KM: \n");
				scanf("%f", &dist_km);
				
				printf("Informe a quantidade de litros de combustivel que o carro gasta em %.2f KM\n", &dist_km);
				scanf("%f", &combs_consumido);
				
				gasto = dist_km / combs_consumido;
				if (gasto < 8)
					printf("Venda o carro!\n");
				else
					if (gasto >= 8 && gasto <= 14)
						printf("Economico\n");
					else
						printf("Super economico\n");
			break;
		case 'E':
				printf("Saindo...\n");
				exit(0);
			break;	
	}
}

int main()
{
	char opcoes;
	printf("Selecione uma opcao: \n");
	printf("[A] Converter metros em segundos.\n");
	printf("[B] Desenhar linhas.\n");
	printf("[C] Calcular 3 notas de um aluno.\n");
	printf("[D] Funcoes com menu.\n");
	fflush(stdin);
	scanf("%c", &opcoes);
	do
	{
		switch (opcoes)
		{
			case 'A':
					converter_m_s();
				break;
			case 'B':
					int quantidade;
					printf("Informe a quantidade de igual que quer exibir: ");
					scanf("%d", &quantidade);
					desenha_linha(quantidade);
				break;
			case 'D':
					func_menu();	
				break;
			case 'C':
					notas();
				break;
		}
	} while (opcoes != 27);
	
	return 0;
}
