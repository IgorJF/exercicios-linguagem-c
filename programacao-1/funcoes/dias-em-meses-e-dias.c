#include <stdio.h>

void retornaTempo (int dias);

int main(){
	int dias;
	
	printf("Digite o numero de dias: ");
	scanf("%d", &dias);
	
	retornaTempo(dias);
	
	return 0;
}

void retornaTempo (int dias){
	int meses, diasR;
	
	meses = dias / 30;
	diasR = dias % 30;
	
	printf("%d meses e %d dias.\n", meses, diasR);
}
