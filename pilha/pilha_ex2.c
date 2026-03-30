#include <stdio.h>
#include <windows.h>
#define MAXTAM 10

int topo, valor, pilha[MAXTAM];

void menu() {
	printf("\n ---------MENU-------- \n");
	printf("\n[1] Criar Pilha\n[2] Inserir Elemento\n[3] Remover Elemento\n[4] Exibir o Topo\n[5] Exibir Pilha\n[6] Tamanho da Pilha\n[7] Exibir maior valor\n[8] Soma de todos os elementos da pilha\n[9] Quantidade de pares e positivos da pilha\n[10] Media dos elementos da pilha\n[11] Exibir os elementos multiplos de 3 da pilha\n[12] Verificar quantas vezes um numero aparece na pilha\n[13] Verificar se os numeros da pilha estao em ordem crescente\n[14] Numeros que precisam sair para retirar um determinado numero na pilha\n[15] Ordem de retirada de numeros\n[0] Sair\n");
}

void pilhaCria() {
	topo = -1;
	printf("\n[Pilha criada]\n");
}

int pilhaVazia() {
	if (topo == -1) 
		return 1;
	else
		return 0;
}

int pilhaCheia() {
	if (topo == MAXTAM-1)
		return 1;
	else
		return 0;
}

void inserirElemento(int v) {
	if(!pilhaCheia()) {
		topo++;
		pilha[topo] = v;
	}
	else
		printf("\nPilha cheia!\n");
}

int removerElemento() {
	int obj;
	if (!pilhaVazia()) {
		obj = pilha[topo];
		topo--;
	}
	else
		printf("\nPilha vazia!\n");
	return obj;
}

void exibeTopo() {
	if(!pilhaVazia())
		printf("\n O valor do topo e: %d\n", pilha[topo]);
}

void exibirPilha() {
	int i;
	for (i=topo;i>=0;i--) {
		printf("\n%d\n", pilha[i]);
	}
}

int tamanhoPilha() {
	int tam=0;
	tam=topo+1;
	return tam;
}

int maiorElemento() {
	int i, aux=0;
	// ver pilha vazia
		for (i=topo;i>=0;i--) {
			if (pilha[i] > aux)
				aux = pilha[i];
		}
	
	return aux;
}

int somaElementos() {
	int i, sum=0;
	for (i=topo;i>=0;i--) {
		sum += pilha[i];
	}
	
	return sum;
}
void exibeParPositivosQTD() {
	int i, qtdPa=0, qtdPo=0;
	for (i=topo;i>=0;i--) {
		if (pilha[i] % 2 == 0) {
			qtdPa++;
		}
		if (pilha[i] > 0) {
			qtdPo++;
		}
	}
	printf("\nNumeros pares: %d\n", qtdPa);
	printf("\nNumeros positivos: %d\n", qtdPo);
}

float mediaPilha() {
	int i, qtd=0;
	float med;
	for (i=topo;i>=0;i--) {
		qtd++;
		med += pilha[i];
	}
	med = med / qtd;
	return med;
}

void exibeMultTres() {
	int i;
	for (i=topo;i>=0;i--) {
		if (pilha[i] % 3 == 0)
			printf("%d ", pilha[i]);
	}
}

int verificaNumero(int n) {
	int i, count=0;
	for (i=topo;i>=0;i--) {
		if (pilha[i] == n)
			count++;
	}
	
	return count;
}

void verificaOrdemCresc() {
	int verifica, num=0, i;
	for (i=1;i<topo;i++) {
		if (pilha[i]>num) 
		{
			num = pilha[i];
			if (pilha[i+1] < num)
			{
				verifica = 0;
			}
			else
				verifica = 1;
			
		}
	}
	
	if (verifica == 1)
		printf("\nSim, a pilha esta em ordem crescente.\n");
	else
		printf("\nNao, a pilha nao esta em ordem crescente\n");
}

int numerosAcMedia() {
	int i, qtd=0, acima=0;
	float med;
	for (i=topo;i>=0;i--) {
		qtd++;
		med += pilha[i];
	}
	med = med / qtd;
	
	for (i=topo;i>=0;i--) {
		if (pilha[i] > med)
			acima++;
	}
	
	return acima;
}

void numerosSair(int n) {
	int i, obj, qtd=0;
	for (i=topo;i>=0;i--) {
		if (pilha[i] != n) {
			obj = pilha[topo];
			topo--;
			qtd++;
			
		}
	}
	printf(" %d ", qtd);
}

void retirarOrdem() {
	int op;
	printf("\nSe os elementos X, Y, W, Z, nessa ordem, forem colocados em uma pilha e excluídos um de cada vez, eles serão removidas na ordem: \n");
	printf("[1] X, Y, W, Z\n");
	printf("[2] Y, Z, X, W\n");
	printf("[3] Z, W, Y, X\n");
	printf("[4] Z, X, Y, W\n");
	
	scanf("%d", &op);
	
	switch (op) {
		case 3:
			printf("\nVoce acertou, parabens!\n");
		break;
		
		default:
			printf("\nVoce errou, tente novamente\n");
		break;
	}
	
}

int main(){
	int op;
	do {
		menu();
		printf("\nSelecione uma opcao: ");
		scanf("%d", &op);
		switch (op) {
			case 1:
				pilhaCria();
			break;
			
			case 2:
				valor;
				printf("\nDigite um valor para ser inserido na pilha: ");
				scanf("%d", &valor);
				inserirElemento(valor);
			break;
			
			case 3:
				if (!pilhaVazia()) {
					printf("\nRemovendo elemento...\n");
					printf("Elemento %d removido!\n", removerElemento());
				}
				else
					printf("\nPilha vazia!\n");
			break;
			
			case 4:
				if (!pilhaVazia()) 
					exibeTopo();
				else
					printf("\nPilha vazia!\n");
			break;
			
			case 5:
				if (!pilhaVazia())
				{
					exibirPilha();
				}
				else
					printf("\nPilha vazia!\n");
			break;
			
			case 6:
				if (!pilhaVazia())
				{
				 printf("\nO tamanho e: %d\n", tamanhoPilha());
				}
			break;
			
			case 7:
				if (!pilhaVazia())
					printf("\nO maior elemento da pilha e: %d\n\n", maiorElemento());
			break;
			
			case 8:
				if (!pilhaVazia())
				printf("\nA soma de todos os elementos da pilha e: %d\n\n", somaElementos());
			break;
			
			case 9:
				if (!pilhaVazia())
					exibeParPositivosQTD();
			break;
			
			case 10:
				if (!pilhaVazia())
				{
					int opc;
					printf("\nA media dos valores da pilha e: %.2f\n", mediaPilha());
					printf("\nDeseja ver quantos valores da pilha estao acima da media?\n");
					printf("\n[1] Sim\n[2] Nao\n");
					scanf("%d", &opc);
					if (opc == 1) {
						printf("\nHa %d numero(s) acima da media\n", numerosAcMedia());
					}
				}
			break;
			
			case 11:
				if (!pilhaVazia())
				{
					printf("\nOs elementos multiplos de 3 sao: ");
					exibeMultTres();
				}
			break;
			
			case 12:
				if (!pilhaVazia()) 
				{
					int n;
					printf("\nDigite um numero: ");
					scanf("%d", &n);
					printf("\nEsse numero aparece %d vez(es) na pilha!\n", verificaNumero(n));
				}
			break;
			
			case 13:
				if (!pilhaVazia()) {
					verificaOrdemCresc();
				}
			break;
			case 14:
				if (!pilhaVazia())
				
				{
					int n1;
					printf("\nDigite um numero: ");
					scanf("%d", &n1);
					numerosSair(n1);
				}
			break;
			
			case 15:
				if (!pilhaVazia())
					retirarOrdem();
				else
					printf("\nPilha vazia!\n");
			break;
			
			case 0:
				printf("\n[SAINDO...]\n");
			break;
			
			default:
				printf("Opcao invalida! Tente novamente");
			break;
		}
		system("\npause"); // pressiona uma tecla para continuar
		system("cls"); // limpa tela
	} while (op != 0);
}
