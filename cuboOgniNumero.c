#include <stdio.h>
#include <math.h>
int main()
{
	int n, i, cubo;
	printf("Inserisci il numero: ");
	scanf("%d", &n);
	for (i=0;i<n;i++)
	{
		cubo=pow(i+1,3);
		printf("Numero e %d e il cubo di %d e: %d \n", i+1, i+1, cubo);
	}
}
