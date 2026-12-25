#include <stdio.h>

#define D1 5

int main()
{
    int M[D1][D1], i, j, somaL, somaC, somaG, somaD, somaS;
    
    somaG = 0;
    somaL = 0;
    somaC = 0;
    somaD = 0;
    somaS = 0;
    
    for(i = 0;i < D1;i++){
        for(j = 0;j < D1;j++){
            printf("Digite o valor da matriz A na posicao [%d][%d]: ", i, j);
            scanf("%d", &M[i][j]);
            
            somaG = somaG + M[i][j];
            
            if(i == 3){
                somaL = somaL + M[i][j];
            }
            if(j == 1){
                somaC = somaC + M[i][j];
            }
            if(i == j){
                somaD = somaD + M[i][j];
            }
            if(i == D1 - 1 - j){
                somaS = somaS + M[i][j];
            }
            //else if nao vai adiantar pois existem elementos que satisfazem as duas equacoes entao alem de entrar em duas condicoes 
            //ele vai entrar na primeira que satisfaz e parar
        }
    }
    
    for(i = 0;i < D1;i++){
        for(j = 0;j < D1;j++){
            printf("%d ", M[i][j]);
        }
        printf("\n");
    }
    
    printf("Soma da Linha 4 %d\n", somaL);
    printf("Soma da Coluna 2 %d\n", somaC);
    printf("Soma Geral %d\n", somaG);
    printf("Soma Diagonal Principal %d\n", somaD);
    printf("Soma Diagonal Secundaria %d\n", somaS);

    return 0;
}