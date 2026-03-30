#include <stdio.h>
#include <string.h>
#define TF 100
#define TS 1

typedef struct {
	char plataforma[TF];
	char nome[TF];
	char genero[TF];
	char protagonista[TF];
	int minutos;
} Fav;

void cadastrarFav(Fav f[]) {
	int i;
	int op;
	printf("\nCadastrando seus dez filmes/series favoritos!\n");
	while (op != 0) {
			for (i=0;i<10;i++) {
				printf("\nPlataforma: ");
				fflush(stdin);
				fgets(f[i].plataforma, sizeof(f[i].plataforma), stdin);
				printf("\nNome: ");
				fflush(stdin);
				fgets(f[i].nome, sizeof(f[i].nome), stdin);
				printf("\nGenero: ");
				fflush(stdin);
				fgets(f[i].genero, sizeof(f[i].genero), stdin);
				printf("\nAtor principal: ");
				fflush(stdin);
				fgets(f[i].protagonista, sizeof(f[i].protagonista), stdin);
				printf("\nTempo de filme/serie em minutos: ");
				scanf("%d", &f[i].minutos);
				
				printf("\n[1] Continuar\n[0] Sair\n");
				scanf("%d", &op);
		} 
	}
}

void listarCadast(Fav f[]) {
	int i;
	printf("\nListando seus dez filmes/series favoritos!\n");
	for (i=0;i<TS;i++) {
		printf("\n-----------------------------\n");
		printf("\nPlataforma: %s", f[i].plataforma);
		printf("\nNome: %s", f[i].nome);
		printf("\nGenero: %s", f[i].genero);
		printf("\nAtor principal: %s", f[i].protagonista);
		printf("\nTempo de filme/serie em minutos: %d", f[i].minutos);
		printf("\n-----------------------------\n");
	}
}

void listarGenero(Fav f[]) {
	int i;
	char op[TF];
	printf("\nDigite um genero: ");
	fflush(stdin);
	fgets(op, sizeof(op), stdin);
	for (i=0;i<TS;i++) {
		if (strcmp(op, f[i].genero)) {
			printf("\n-----------------------------\n");
			printf("\nPlataforma: %s", f[i].plataforma);
			printf("\nNome: %s", f[i].nome);
			printf("\nGenero: %s", f[i].genero);
			printf("\nAtor principal: %s", f[i].protagonista);
			printf("\nTempo de filme/serie em minutos: %d", f[i].minutos);
			printf("\n-----------------------------\n");
		}
	}
}

void listarPlat(Fav f[]) {
	int i;
	char op[TF];
	printf("\nDigite uma plataforma: ");
	fflush(stdin);
	fgets(op, sizeof(op), stdin);
	for (i=0;i<TS;i++) {
		if (strcasecmp(op, f[i].plataforma)) {
			printf("\n-----------------------------\n");
			printf("\nPlataforma: %s", f[i].plataforma);
			printf("\nNome: %s", f[i].nome);
			printf("\nGenero: %s", f[i].genero);
			printf("\nAtor principal: %s", f[i].protagonista);
			printf("\nTempo de filme/serie em minutos: %d", f[i].minutos);
			printf("\n-----------------------------\n");
		}
	}
}

void listarDuracao(Fav f[]) {
	int i;
	printf("\nListando obras com a duracao entre 90 e 120 minutos...\n");
	for (i=0;i<TS;i++) {
		if (f[i].minutos >= 90 && f[i].minutos <= 120) {
			printf("\n-----------------------------\n");
			printf("\nPlataforma: %s", f[i].plataforma);
			printf("\nNome: %s", f[i].nome);
			printf("\nGenero: %s", f[i].genero);
			printf("\nAtor principal: %s", f[i].protagonista);
			printf("\nTempo de filme/serie em minutos: %d", f[i].minutos);
			printf("\n-----------------------------\n");
		}
	}
}

int main() {
	Fav f[TS];
	int op;
	printf("\nSelecione uma opcao: ");
	printf("\n[1] Cadastrar Filme/Serie\n[2] Listar cadastros\n[3] Listar por genero\n[4] Listar com duracao entre 90 e 120 minutos\n[5] Listar por plataforma\n[0] Sair");
	scanf("%d", &op);
	do {
		switch (op) {
			case 1:
				cadastrarFav(f);
			break;
			case 2:
				listarCadast(f);
			break;
			case 3:
				listarGenero(f);
			break;
			case 4:
				listarDuracao(f);
			break;
			case 5:
				listarPlat(f);
			case 0:
			break;
			
			default:
				printf("\nOpcao invalida!\n");
			break;
		}
	} while (op != 0);
	
	return 0;
}
