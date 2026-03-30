#include <stdio.h>
#define TG 100
//1
struct agendamento {
	int dia, mes, ano, hora, minuto;
	char disicplina[TG];
};

void agendar(struct agendamento *ag){
	printf("\nProva agendada com sucesso!\n\n");
	printf("Data: %d/%d/%d\n", ag->dia, ag->mes, ag->ano);
	printf("Horario da prova: %d:%d", ag->hora, ag->minuto);
}
//1

//2
struct data_pg_boleto {
	char nome_conta[50];
	int dia, mes, ano;
	float valor;
};

void armazenar_data(struct data_pg_boleto *db) {
	printf("\n Conta do pagamento: %s\n", db->nome_conta);
	printf("Data do pagamento: %d/%d/%d\n", db->dia, db->mes, db->ano);
	printf("Valor do pagamento %.2f", db->valor);
}
//2

//3
struct paciente {
	float peso, altura;
};

void calcIMC(struct paciente *p, float *result) {
	*result = p->peso / (p->altura * p->altura);
	printf("Resultado do IMC: %.2f\n", *result);
}

void clasIMC(float result) {
	if (result < 18.5)
		printf("Baixo peso\n");
	else if (result >= 18.5 && result <= 24.9)
		printf("Peso normal\n");
	else if (result >= 25 && result <= 29.9)
		printf("Sobrepeso\n");
	else if (result >= 30 && result <= 34.9)
		printf("Obesidade grau I\n");
	else if (result >= 35 && result <= 39.9)
		printf("Obesidade grau II\n");
	else if (result >= 40)
		printf("Obesidade grau III\n");
}
//3

//4
struct acoesBolsa {
	char empresa[TG];
	char areaAtuacao[TG];
	float valorAcao;
};

void exibirDadosAcoes(struct acoesBolsa *ab) {
	printf("\nNome da empresa: %s", ab->empresa);
	printf("Area de atuacao da empresa: %s", ab->areaAtuacao);
	printf("Valor atual da acao: %.2f\n\n", ab->valorAcao);
}

void comprarAcoes(float *acoes) {
	int qtd;
	char op;
	float result;
	printf("Quantas acoes voce quer comprar? -> ");
	scanf("%d", &qtd);
	result = qtd * *acoes;
	
	printf("O valor pago sera: %.2f\n\n", result);
	printf("Deseja comprar? (y/n) ");
	scanf(" %c", &op);
	if (op == 'y')
		printf("\nComprado com sucesso!");
	else
		printf("\nCompra recusada.");
}
//4

//5
typedef struct {
	int matricula;
	float nota;
	char disciplina[TG];
} Aluno;
//5
int main(){
	int opcoes;
	printf("Selecione uma opcao: \n[1] Agendar Prova\n[2] Armazenar data de pagamento de boleto\n[3] Calcular IMC de um paciente\n[4] Comprar acoes\n[5] Exibir notas de alunos\n[6] Sair\n");
	scanf("%d", &opcoes);
	switch (opcoes) {
		case 1:
			struct agendamento ag;
			printf("Informe a disciplina: ");
			fflush(stdin);
			fgets(ag.disicplina, sizeof(ag.disicplina), stdin);
			printf("Informe o dia, mes e ano em sequencia: ");
			scanf("%d %d %d", &ag.dia, &ag.mes, &ag.ano);
			printf("Informe a hora e os minutos: ");
			scanf("%d %d", &ag.hora, &ag.minuto);
			
			agendar(&ag);
		break;
		
		case 2:
			struct data_pg_boleto db;
			printf("Informe o nome da conta: ");
			fflush(stdin);
			fgets(db.nome_conta, sizeof(db.nome_conta), stdin);
			printf("Informe dia, mes e ano do pagamento: ");
			scanf("%d %d %d", &db.dia, &db.mes, &db.ano);
			printf("Informe o valor do pagamento: ");
			scanf("%f", &db.valor);
			
			armazenar_data(&db);
		break;
		
		case 3:
			struct paciente p;
			float amz;
			printf("Informe o peso do paciente: \n");
			scanf("%f", &p.peso);
			printf("Informe a altura do paciente: \n");
			scanf("%f", &p.altura);
			calcIMC(&p, &amz);
			clasIMC(amz);
		break;
		
		case 4:
			struct acoesBolsa ab;
			printf("Informe os dados da empresa.\n");
			printf("Nome da empresa: ");
			fflush(stdin);
			fgets(ab.empresa, sizeof(ab.empresa), stdin);
			printf("Área de atuação da empresa: ");
			fgets(ab.areaAtuacao, sizeof(ab.areaAtuacao), stdin);
			printf("Valor atual da acao: ");
			scanf("%f", &ab.valorAcao);
			
			exibirDadosAcoes(&ab);
			
			comprarAcoes(&ab.valorAcao);
		break;
		
		case 5:
			Aluno lista[2];
			int i;
			printf("Informe os dados dos alunos.\n");
			for (i=0;i<3;i++)
			{
				printf("\nAluno [%d].\n", i+1);
				printf("Matricula: ");
				scanf("%d", &lista[i].matricula);
				printf("Disciplina: ");
				fflush(stdin);
				fgets(lista[i].disciplina, sizeof(lista[i].disciplina), stdin);
				printf("Nota: ");
				scanf("%f", &lista[i].nota);
			}
		break;
		
		case 6:
			printf("Saindo...");
		break;
	}
	return 0;
}
