#include <stdio.h>
#include <string.h>

void verificaPI(int n) {
	int op;
	do {
		if (n % 2 == 0) 
			printf("\nNumero par!\n");
		else
			printf("\nNumero impar!\n");
		getchar();
		printf("\n[1] Continuar\n[0] Sair\n");
		scanf(" %d", &op);
	} while (op != 0);
}

void retornaMaior(int n1, int n2) {
	if (n1 > n2) {
		printf("\nO numero %d e maior\n", n1);
	}
	else if (n1 < n2) {
		printf("\nO numero %d e menor\n", n2);
	}
}

void somaUm(int n) {
	int i, aux=0;
	for (i=n;i=0; i--) {
		aux = aux + i;
	}
	printf("\nSoma de todos os numeros: %d", aux);
}
int main() {
	int op;
	printf("Selecione uma opcao: \n");
	printf("[1] Numero par ou impar\n[2] Retorna maior\n[3]\n[4] Fatorial de um numero\n[5] Soma de 1 até numero X\n[0] Sair\n");
	scanf("%d", &op);
	do {
		switch (op) {
			case 1:
				int n;
				printf("\nInforme um numero: ");
				scanf("%d", &n);
				verificaPI(n);
			break;
			case 2:
				int n1, n2;
				printf("\nInforme dois numeros: ");
				scanf("%d %d", &n1, &n2);
				retornaMaior(n1, n2);
			break;
			case 3:
				
			break;
			case 4:
				int n; 
				
			case 5:
				int ns;
				printf("\nInforme um numero: ");
				scanf("%d", &op);
				somaUm(ns);
			break;
			break;
			case 0:
				printf("\n\n[Saindo...]");
			break;
		}
	} while (op != 0);
}
