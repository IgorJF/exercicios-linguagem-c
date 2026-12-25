#include <stdio.h>

#define D1 10

int main(){

    int A[D1][D1], i, j, soma;
    float media;

    soma = 0;

    for(i = 0;i < D1;i++){
        for(j = 0;j < D1;j++){
            printf("Digite o numero da matriz A na posicao [%d][%d]: ", i, j);
            scanf("%d", &A[i][j]);

            if(i == j){
                soma = soma + A[i][j];
            }

        }
    }

    for(i = 0;i < D1;i++){
        for(j = 0;j < D1;j++){
            printf("%d ", A[i][j]);
        }
        printf("\n");
    }


    media = (soma*1.0)/D1;

    printf("A media eh %.2f", media);
    
    

    return 0;
}