#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define TS 2


typedef struct {
	char sexo;
	char olho[50];
	char cabelo[50];
	int idade;
} Habitante;

void indvFemIdade(Habitante h[]){
	int i=0, cont;
	while(i<TS && h[i].sexo != 'f')
	{
		if (h[i].idade >= 18 && h[i].idade <= 35)
			i++;
	}
	printf("Ha %d individuos do sexo feminino.", i);
}

void maiorIdade(Habitante h[]) {
	int i, maiorI;
	for (i=0;i<TS;i++) {
		if (h[i].idade > maiorI)
			maiorI = h[i].idade;
	}
	
	printf("O individuo com maior idade e: %d", maiorI);
}

int main() {
	Habitante h[TS];
	int i;
	printf("Informe os dados dos individuos.\n");
	for (i=0;i<TS;i++) {
		printf("Idade: ");
		scanf("%d", &h[i].idade);
		printf("Cor do olho: ");
		char ch;
		while((ch = getchar()) != '\n');
		fgets(h[i].olho, sizeof(h[i].olho), stdin);
		printf("Cor do cabelo: ");
		fflush(stdin);
		fgets(h[i].cabelo, sizeof(h[i].cabelo), stdin);
		printf("Sexo: ");
		scanf(" %c", &h[i].sexo);
	}
	
	indvFemIdade(h);
	maiorIdade(h);
	
	return 0;
}
	


