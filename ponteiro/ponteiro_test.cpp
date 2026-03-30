#include <stdio.h>

int trocar(int *ptr1, int *ptr2)
{
	int condit=1;
	printf("Valores antes da troca: %d, %d\n", *ptr1, *ptr2);
	*ptr1 += *ptr2;
	*ptr2 = *ptr1 - *ptr2;
	*ptr1 = *ptr1 - *ptr2;
	
	if (*ptr1 == *ptr2)
		condit=0;
	return condit;
}

int main()
{
	int n1, n2, result;
	printf("Informe dois inteiros: ");
	scanf("%d %d", &n1, &n2);
	result = trocar(&n1, &n2);
	
	if (result == 0)
		printf("Troca desnecessária, valores iguais");
	else	
		printf("Valores após a troca: %d, %d", n1, n2);
		
}
