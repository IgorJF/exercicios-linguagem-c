#include <stdio.h>

int serieS(int n);

int main(){

	int nImpar;
	
	do{
		printf("Digite um numero inteiro e impar: ");
		scanf("%d", &nImpar);
		
		if(nImpar % 2 == 0){
			printf("Esse numero nao eh valido.\n");
		}
		
	}while(nImpar % 2 != 1);
	
	printf("%d", serieS(nImpar));
	
	return 0;
}

int serieS(int n){
	if(n == 1){
		return 1;
	}
	else{ 
		return -1 + n + serieS(n - 2);
	}
	
}

