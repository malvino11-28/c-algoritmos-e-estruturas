#include <stdio.h>

struct aluno {
	char RA[8];
	float nota1, nota2;
};

int main()
{
	struct aluno al;
		
	printf("Informe o RA do aluno: ");
	fgets(al.RA, sizeof(al.RA), stdin);
	fflush(stdin);
	printf("\nInforme a nota 1 do aluno: ");
	scanf("%f", &al.nota1);
		
	printf("\nInforme a nota 2 do aluno: ");
	scanf("%f", &al.nota2);
	
	printf("Nota 1 aluno 1: %.2f", al.nota1);
	
	return 0;
}
