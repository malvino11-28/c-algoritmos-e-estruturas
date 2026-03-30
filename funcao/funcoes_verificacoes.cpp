#include <stdio.h>
#include <ctype.h>

/// VERIFICA��ES B�SICAS

void antecessor_sucessor() {
	int n, na, ns;
	printf("Passe um n�mero inteiro: ");
	scanf("%d", &n);
	na = n - 1;
	ns = n + 1;
	printf("O antecessor e sucessor desse n�mero, s�o respectivamente: %d, %d\n\n\n", na, ns);
}

void converter_metros() {
	printf("Agora, passe um valor qualquer (ser� considerado em metros): ");
	float valor_metros, valor_centimetros, valor_milimetros;
	scanf("%f", &valor_metros);
	valor_centimetros = valor_metros * 100;
	valor_milimetros = valor_metros * 1000;
	printf("O valor em centimetros dele �: %.2f.\nO valor em mil�metros dele �: %.2f.\n\n\n", valor_centimetros, valor_milimetros);
}

void converter_temp() {
	printf("Agora, vamos converter a temperatura de graus Celsius para Fahrenheit: ");
	float celsius, fahren;
	scanf("%f", &celsius);
	fahren = celsius * 1.8 + 32;
	printf("Essa temperatura, em Fahrenheit �: %.2f\n\n\n", fahren);
}

void calcs() {
	printf("Agorra passe dois n�meros inteiros: ");
	int a, b;
	int sum, dif, prod;
	float div;
	scanf("%d %d", &a, &b);
	sum = a + b;
	dif = a - b;
	prod = a * b;
	div = a / b;
	printf("A soma �: %d\nA diferen�a �: %d\nO produto �: %d\nA divis�o �: %.2f\n\n\n", sum, dif, prod, div);
}

void notas() {
	printf("Agora, vamos ler tr�s notas de um aluno. Passe os valores: ");
	float notas[3], sum_m = 0, media_a;
	int i, cont;

	for (i = 0; i < 3; i++) 
		scanf("%f", &notas[i]);
	
	for (i = 0; i < 3; i++) {
		cont = i + 1;
		printf("A nota %d ser�: %.2f\n", cont, notas[i]);
		sum_m = notas[i] + sum_m;
	}
		
	media_a = sum_m / 3;
	printf("A m�dia aritm�tica da nota do aluno �: %.2f\n\n\n", media_a);
}

void vogal_ou_cons() {
	printf("Informe um caracter: ");
	char c, minus;
	scanf("%c", &c);
	minus = tolower(c);
	if (minus == 'a' || minus == 'e' || minus == 'i' || minus == 'o' || minus == 'u')
		printf("� vogal");
	
	else
		printf("N�o � vogal");
	
}

int main() {
	int opcoes;
	printf("Digite um valor de 1 a 6");
	scanf("%d", &opcoes);
	
	switch(opcoes) {
		case 1:
			antecessor_sucessor();
		break;
		case 2:
			converter_metros();
		break;
		case 3:
			converter_temp();
		break;
		case 4:
			calcs();
		break;
		case 5:
			notas();
		break;
		case 6:
			vogal_ou_cons();
		break;
	}
		
	return 0;
}
