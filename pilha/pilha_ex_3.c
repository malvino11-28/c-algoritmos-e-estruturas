
#include <stdio.h>
#define MAX 50
typedef struct {
    int topo, pilha[MAX];    
} Pilha;

void push(Pilha *p, char c) {
	printf("entrou");
    p->topo++;
    p->pilha[p->topo] = c;
    printf("\nElemento adicionado a pilha!\n ");
}
char pop(Pilha *p) {
    char obj;
    obj = p->pilha[p->topo];
    p->topo--;
    return obj;
}

void exibirPilha(Pilha *p) {
	printf("entrou");
    int i;
    printf("\n\n");
    for (i=p->topo;i>=0;i--) {
        printf("%c", p->pilha[i]);
    }
}

void inverterPilha(Pilha *p) {
    Pilha aux;
    aux.topo = -1;
    while (p->topo >= 0) 
        push(&aux, pop(p));

    while (aux.topo >= 0) 
        printf("%c", pop(&aux));
}

int main() {
	Pilha p;
	char texto[MAX];
	int i;
	printf("\nInforme uma palavra: ");
	fgets(texto, sizeof(texto), stdin);
	
	for (i=0;i<=sizeof(texto);i++) {
		push(&p, texto[i]);
	}
	
	exibirPilha(&p);
	return 0;
}
