#include <stdio.h>

int product(int a, int b)
{
	return a * b;
}

main() 
{
	int n1, n2;
	printf("Informe dois valores: ");
	scanf("%d %d\n\n", &n1, &n2);
	
	printf("%d", product(n1, n2));
}
